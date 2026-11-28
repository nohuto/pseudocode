/*
 * XREFs of ExpressEnablePri @ 0x1C001D980
 * Callers:
 *     ExpressEnableSvm @ 0x1C001DA50 (ExpressEnableSvm.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     ExpressQueryPri @ 0x1C001DBC4 (ExpressQueryPri.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C001DD28 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPriControl @ 0x1C001DE14 (ExpressSetPriControl.c)
 */

__int64 __fastcall ExpressEnablePri(ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rdx
  int v3; // edi
  int v4; // r8d
  unsigned __int8 v6; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v7; // [rsp+31h] [rbp-Fh] BYREF
  int v8; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int8 v9; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v10; // [rsp+78h] [rbp+38h] BYREF

  ExpressQueryPri(
    BugCheckParameter1,
    (unsigned int)&v8,
    (unsigned int)&v7,
    (unsigned int)&v10,
    (__int64)&v6,
    (__int64)&v9);
  if ( (_BYTE)v8 )
    KeBugCheckEx(
      0x4Cu,
      BugCheckParameter1,
      v7 | (unsigned __int64)(2 * (v6 | (2 * (v10 | (2 * (v9 | (2 * (unsigned int)(unsigned __int8)v8))))))),
      0LL,
      0LL);
  ExpressSetOutstandingPageRequests(BugCheckParameter1);
  LOBYTE(v2) = 1;
  v3 = ExpressSetPriControl(BugCheckParameter1, v2, 0LL);
  if ( v3 >= 0 )
    return 0LL;
  v4 = *(unsigned __int16 *)(BugCheckParameter1 + 212);
  v8 = 0;
  PciWriteDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (__int64)&v8, v4 + 12, 4);
  return (unsigned int)v3;
}
