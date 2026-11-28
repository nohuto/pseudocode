/*
 * XREFs of ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x180054D10
 * Callers:
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18016BA70 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     ?_Xinvalid_argument@std@@YAXPEBD@Z @ 0x180018B78 (-_Xinvalid_argument@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018BD0 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::stoul(wchar_t *String, wchar_t *a2)
{
  const wchar_t *v2; // rbx
  unsigned int v3; // edi
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v2 = String;
  if ( *((_QWORD *)String + 3) >= 8uLL )
    v2 = *(const wchar_t **)String;
  *_errno() = 0;
  v3 = wcstoul(v2, &EndPtr, 16);
  if ( v2 == EndPtr )
    std::_Xinvalid_argument("invalid stoul argument");
  if ( *_errno() == 34 )
    std::_Xout_of_range("stoul argument out of range");
  return v3;
}
