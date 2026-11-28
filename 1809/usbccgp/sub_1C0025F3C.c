/*
 * XREFs of sub_1C0025F3C @ 0x1C0025F3C
 * Callers:
 *     sub_1C0025AD0 @ 0x1C0025AD0 (sub_1C0025AD0.c)
 * Callees:
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C0025F3C(_QWORD *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp-29h]
  _STRING v6; // [rsp+40h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-1h] BYREF
  _DWORD v9[2]; // [rsp+68h] [rbp+Fh] BYREF
  int v10; // [rsp+70h] [rbp+17h]
  int v11; // [rsp+74h] [rbp+1Bh]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  char v13; // [rsp+80h] [rbp+27h]
  int v14; // [rsp+84h] [rbp+2Bh]
  char v15; // [rsp+88h] [rbp+2Fh] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+98h] [rbp+3Fh] BYREF

  v9[0] = 48;
  v12 = 0LL;
  v9[1] = 0;
  v2 = (_DEVICE_OBJECT *)a1[3];
  *(_QWORD *)&v6.Length = 0x100000LL;
  v15 = 0;
  v13 = 0;
  v6.Buffer = &v15;
  v10 = 1024;
  v11 = 200;
  v14 = 16;
  if ( IoGetDeviceProperty(v2, DevicePropertyClassName, 0x10u, PropertyBuffer, &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlUnicodeStringToAnsiString(&v6, &DestinationString, 0);
  }
  v10 = 4096;
  v11 = 819;
  result = imp_WppRecorderLogCreate(off_1C001A000, v9, a1 + 171);
  if ( (int)result < 0 )
  {
    v4 = qword_1C001A1B8;
    a1[171] = qword_1C001A1B8;
    if ( v4 )
    {
      v5 = result;
      return sub_1C0005870(v4, 2u, 8u, 0x14u, (__int64)&unk_1C0015380, a1[4], v5);
    }
  }
  return result;
}
