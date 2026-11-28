/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x180078FAC
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     CreateLocaleHashNode @ 0x180018D3C (CreateLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x180018E98 (InsertLocaleHashNode.c)
 *     NlsCompareLocaleNames @ 0x18001A084 (NlsCompareLocaleNames.c)
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 *     CopyLocaleNames @ 0x180079110 (CopyLocaleNames.c)
 *     GetRegionName @ 0x18007923C (GetRegionName.c)
 *     GetTransientLCID @ 0x1800795E4 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

unsigned int *__fastcall MakeConstructedLocaleFromHashNode(unsigned __int16 *a1, __int64 a2)
{
  _DWORD *LocaleHashNode; // rax
  _DWORD *v5; // rbx
  __int64 v6; // r8
  int RegionName; // eax
  _QWORD *v8; // rdi
  __int64 v9; // rax
  const wchar_t *v10; // rdi
  __int64 NamedLocaleHashNode; // rax
  unsigned __int16 v13; // [rsp+20h] [rbp-18h] BYREF

  LocaleHashNode = CreateLocaleHashNode(4096);
  v5 = LocaleHashNode;
  if ( !LocaleHashNode )
    return 0LL;
  *(_OWORD *)LocaleHashNode = *(_OWORD *)a2;
  *((_OWORD *)LocaleHashNode + 1) = *(_OWORD *)(a2 + 16);
  *((_OWORD *)LocaleHashNode + 2) = *(_OWORD *)(a2 + 32);
  *((_OWORD *)LocaleHashNode + 3) = *(_OWORD *)(a2 + 48);
  *((_OWORD *)LocaleHashNode + 4) = *(_OWORD *)(a2 + 64);
  *((_OWORD *)LocaleHashNode + 5) = *(_OWORD *)(a2 + 80);
  *((_QWORD *)LocaleHashNode + 12) = *(_QWORD *)(a2 + 96);
  *LocaleHashNode = GetTransientLCID(a1);
  *((_WORD *)v5 + 36) = 4096;
  v5[17] = 65538;
  if ( !(unsigned int)CopyLocaleNames(v5, a1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    return 0LL;
  }
  *((_QWORD *)v5 + 3) = *((_QWORD *)v5 + 1);
  RegionName = GetRegionName(a1, &v13, v6);
  v8 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareLocaleNames(
                          &v13,
                          (unsigned __int16 *)(*((_QWORD *)v5 + 7)
                                             + 2LL
                                             + 2LL * *(unsigned int *)(*((_QWORD *)v5 + 6) + 156LL)),
                          3,
                          1) )
      goto LABEL_6;
    *((_QWORD *)v5 + 6) = v8[6];
    v9 = v8[7];
    v5[17] |= 0x40000u;
  }
  else
  {
    *((_QWORD *)v5 + 6) = *(_QWORD *)(gpInvLocHashN + 48);
    v9 = v8[7];
    v5[17] |= 0x40010u;
  }
  *((_QWORD *)v5 + 7) = v9;
LABEL_6:
  if ( *((_QWORD *)v5 + 4) == v8[4] )
    v5[17] |= 0x20000u;
  v10 = (const wchar_t *)g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareLocaleNames(a1, (unsigned __int16 *)g_pszTransientSpecific, 85, 1)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v10, 1), (*((_QWORD *)v5 + 12) = NamedLocaleHashNode) == 0LL) )
  {
    *((_QWORD *)v5 + 12) = v5;
  }
  return InsertLocaleHashNode(v5);
}
