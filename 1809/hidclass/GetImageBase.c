/*
 * XREFs of GetImageBase @ 0x1C00159C4
 * Callers:
 *     SetPnpFailureDescription @ 0x1C0032D10 (SetPnpFailureDescription.c)
 * Callees:
 *     memset @ 0x1C000C0C0 (memset.c)
 *     AuxKlibInitialize @ 0x1C00338FC (AuxKlibInitialize.c)
 *     AuxKlibQueryModuleInformation @ 0x1C0033968 (AuxKlibQueryModuleInformation.c)
 */

__int64 __fastcall GetImageBase(__int64 a1, _QWORD *a2)
{
  void *v3; // rdi
  ULONG v4; // edx
  NTSTATUS v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebp
  PVOID PoolWithTag; // rax
  ULONG v9; // edx
  int v10; // r8d
  __int64 *v11; // rcx
  __int64 v12; // rdx
  ULONG BufferSize; // [rsp+30h] [rbp+8h] BYREF
  int v15; // [rsp+34h] [rbp+Ch]

  v15 = HIDWORD(a1);
  BufferSize = 0;
  v3 = 0LL;
  v5 = AuxKlibInitialize();
  if ( v5 >= 0 )
  {
    v5 = AuxKlibQueryModuleInformation(&BufferSize, v4, 0LL);
    if ( v5 >= 0 && BufferSize )
    {
      v6 = BufferSize;
      v7 = BufferSize / 0x110;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferSize, 0x43646948u);
      v3 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, v6);
      if ( v3 )
      {
        v5 = AuxKlibQueryModuleInformation(&BufferSize, v9, v3);
        if ( v5 >= 0 )
        {
          v10 = 0;
          v11 = (__int64 *)v3;
          if ( v7 )
          {
            while ( 1 )
            {
              v12 = *v11;
              if ( (unsigned __int64)&SetPnpFailureDescription >= *v11
                && (unsigned __int64)&SetPnpFailureDescription < v12 + (unsigned __int64)*((unsigned int *)v11 + 2) )
              {
                break;
              }
              v11 += 34;
              if ( ++v10 >= v7 )
                goto LABEL_13;
            }
            *a2 = v12;
            v5 = 0;
          }
          else
          {
LABEL_13:
            v5 = -1073741275;
          }
        }
      }
      else
      {
        v5 = -1073741670;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)v5;
}
