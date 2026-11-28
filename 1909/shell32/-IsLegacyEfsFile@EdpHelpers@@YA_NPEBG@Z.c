/*
 * XREFs of ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x18034290C
 * Callers:
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180336980 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18041E3F0 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

bool __fastcall EdpHelpers::IsLegacyEfsFile(EdpHelpers *this, const unsigned __int16 *a2)
{
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( (unsigned int)EfsClientGetKeyInfo(this, 2LL, &v4) )
    v2 = 0;
  else
    v2 = (unsigned int)(**(_DWORD **)(v4 + 8) - 5) > 1;
  if ( v4 )
    EfsClientFreeKeyInfo(v4);
  return v2;
}
