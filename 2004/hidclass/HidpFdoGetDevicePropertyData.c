/*
 * XREFs of HidpFdoGetDevicePropertyData @ 0x1C002D540
 * Callers:
 *     AllocDeviceResources @ 0x1C0032B9C (AllocDeviceResources.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000F174 (WPP_RECORDER_SF_qL.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall HidpFdoGetDevicePropertyData(_QWORD *a1, const DEVPROPKEY *a2, ULONG a3, char **a4, _DWORD *a5)
{
  _DEVICE_OBJECT *v8; // r13
  NTSTATUS DevicePropertyData; // eax
  int v10; // edx
  unsigned __int32 v11; // edi
  unsigned int v12; // r14d
  char *PoolWithTag; // rax
  int v14; // edx
  char *Data; // rbx
  NTSTATUS v16; // eax
  int v17; // edx
  int v18; // edx
  char *i; // r8
  ULONG Type; // [rsp+80h] [rbp+40h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+50h] BYREF
  char **v23; // [rsp+98h] [rbp+58h]

  v23 = a4;
  v8 = **(_DEVICE_OBJECT ***)(*a1 + 64LL);
  LODWORD(NumberOfBytes) = 0;
  Type = a3;
  DevicePropertyData = IoGetDevicePropertyData(v8, a2, 0, 0, 0, 0LL, (PULONG)&NumberOfBytes, &Type);
  v11 = DevicePropertyData;
  if ( DevicePropertyData == -1073741789 )
  {
    v12 = NumberOfBytes;
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)NumberOfBytes, 0x43646948u);
    Data = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v12);
    if ( Data )
    {
      v16 = IoGetDevicePropertyData(v8, a2, 0, 0, NumberOfBytes, Data, (PULONG)&NumberOfBytes, &Type);
      v11 = v16;
      if ( v16 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_qd(a1[85], v17, 3, 33, (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids, *a1, v16);
        }
      }
      else
      {
        if ( a3 == 8210 )
        {
          v18 = NumberOfBytes;
          for ( i = Data; i < &Data[v18 - 2]; i += 2 )
          {
            if ( !*(_WORD *)i )
            {
              *(_WORD *)i = 32;
              v18 = NumberOfBytes;
            }
          }
        }
        else
        {
          v18 = NumberOfBytes;
        }
        *v23 = Data;
        Data = 0LL;
        *a5 = v18;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qL(
        a1[85],
        v14,
        3,
        32,
        (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
        *a1,
        NumberOfBytes);
    }
    if ( Data )
      ExFreePoolWithTag(Data, 0);
  }
  else if ( DevicePropertyData != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qd(
      a1[85],
      v10,
      3,
      31,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
      *a1,
      DevicePropertyData);
  }
  return v11;
}
