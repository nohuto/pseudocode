/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x180079D98
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     InsertLocaleHashNode @ 0x1800177D4 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x180017908 (CreateLocaleHashNode.c)
 *     NlsCompareLocaleNames @ 0x1800185A0 (NlsCompareLocaleNames.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     CopyLocaleNames @ 0x180079EFC (CopyLocaleNames.c)
 *     GetRegionName @ 0x18007A028 (GetRegionName.c)
 *     GetTransientLCID @ 0x18007A3D0 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

unsigned int *__fastcall MakeConstructedLocaleFromHashNode(unsigned __int16 *a1, __int64 a2)
{
  _DWORD *LocaleHashNode; // rax
  _DWORD *v5; // rbx
  int RegionName; // eax
  _QWORD *v7; // rdi
  __int64 v8; // rax
  const wchar_t *v9; // rdi
  __int64 NamedLocaleHashNode; // rax
  unsigned __int16 v12; // [rsp+20h] [rbp-18h] BYREF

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
  RegionName = GetRegionName(a1, &v12);
  v7 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareLocaleNames(
                          &v12,
                          (unsigned __int16 *)(*((_QWORD *)v5 + 7)
                                             + 2LL
                                             + 2LL * *(unsigned int *)(*((_QWORD *)v5 + 6) + 156LL)),
                          3,
                          1) )
      goto LABEL_6;
    *((_QWORD *)v5 + 6) = v7[6];
    v8 = v7[7];
    v5[17] |= 0x40000u;
  }
  else
  {
    *((_QWORD *)v5 + 6) = *(_QWORD *)(gpInvLocHashN + 48);
    v8 = v7[7];
    v5[17] |= 0x40010u;
  }
  *((_QWORD *)v5 + 7) = v8;
LABEL_6:
  if ( *((_QWORD *)v5 + 4) == v7[4] )
    v5[17] |= 0x20000u;
  v9 = g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareLocaleNames(a1, (unsigned __int16 *)g_pszTransientSpecific, 85, 1)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v9, 1), (*((_QWORD *)v5 + 12) = NamedLocaleHashNode) == 0LL) )
  {
    *((_QWORD *)v5 + 12) = v5;
  }
  return InsertLocaleHashNode(v5);
}
