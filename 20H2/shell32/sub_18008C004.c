/*
 * XREFs of sub_18008C004 @ 0x18008C004
 * Callers:
 *     sub_1800364E0 @ 0x1800364E0 (sub_1800364E0.c)
 *     sub_18008BE28 @ 0x18008BE28 (sub_18008BE28.c)
 *     sub_1801D62F8 @ 0x1801D62F8 (sub_1801D62F8.c)
 *     sub_1802795A0 @ 0x1802795A0 (sub_1802795A0.c)
 *     sub_180279770 @ 0x180279770 (sub_180279770.c)
 *     sub_1803912E4 @ 0x1803912E4 (sub_1803912E4.c)
 *     sub_1803B2AC0 @ 0x1803B2AC0 (sub_1803B2AC0.c)
 *     sub_180511B70 @ 0x180511B70 (sub_180511B70.c)
 *     sub_18051C138 @ 0x18051C138 (sub_18051C138.c)
 *     sub_18051FABC @ 0x18051FABC (sub_18051FABC.c)
 *     sub_180529B70 @ 0x180529B70 (sub_180529B70.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 */

__int64 __fastcall sub_18008C004(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = sub_18008C0D4(ppidl, a2, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
