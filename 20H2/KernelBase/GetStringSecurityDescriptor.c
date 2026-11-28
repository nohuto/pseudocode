/*
 * XREFs of GetStringSecurityDescriptor @ 0x18008CDC0
 * Callers:
 *     CreateSecurityAttributes @ 0x18008CD48 (CreateSecurityAttributes.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000D818 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18003D424 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18003DC18 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180055344 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 */

__int64 __fastcall GetStringSecurityDescriptor(char a1, const unsigned __int16 *a2, WCHAR *a3, _QWORD *a4)
{
  const unsigned __int16 *v4; // r14
  __int64 v6; // rdi
  PVOID v7; // rsi
  int v8; // eax
  PVOID v9; // r14
  int v10; // edi
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  PSID v13; // r15
  PSID v14; // rbx
  int v15; // eax
  int v17; // eax
  PSID v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r9
  PSID Sid; // [rsp+20h] [rbp-20h] BYREF
  PVOID P[2]; // [rsp+28h] [rbp-18h] BYREF
  int v24; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = L"S-1-15-2-1";
  v24 = 0;
  if ( !a1 )
    v4 = a2;
  *(_OWORD *)P = 0LL;
  if ( v4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v4[v6] );
    v7 = P[1];
    goto LABEL_7;
  }
  Sid = 0LL;
  v17 = ARI::Internal::PackageSidFromFamilyName(a3, (unsigned __int16 *)&Sid, (void **)a3);
  v18 = Sid;
  v10 = v17;
  if ( v17 >= 0 )
  {
    v17 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
    v10 = v17;
    if ( v17 >= 0 )
    {
      v7 = P[1];
      LODWORD(v6) = P[0];
      v4 = (const unsigned __int16 *)P[1];
      if ( v18 )
        RtlFreeSid(v18);
LABEL_7:
      v24 = 0;
      *(_OWORD *)P = 0LL;
      v8 = Common::StringBuffer::SetValue((Common::StringBuffer *)P, v4, v6);
      v9 = P[1];
      v10 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA5,
          (__int64)"onecore\\base\\appmodel\\package\\packagesid.cpp",
          (const char *)(unsigned int)v8);
      }
      else
      {
        v10 = 0;
        *((_WORD *)P[1] + 7) = 51;
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E5,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
          (const char *)(unsigned int)v10);
LABEL_16:
        if ( v9 )
          Common::GlobalHeap::Free(v9);
        goto LABEL_18;
      }
      v11 = LODWORD(P[0]) + 45LL;
      Sid = 0LL;
      v12 = 2 * v11;
      if ( !is_mul_ok(v11, 2uLL) )
        v12 = -1LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v12, &Sid);
      v13 = Sid;
      v14 = Sid;
      if ( Sid )
      {
        v15 = StringCchPrintfW(
                (unsigned __int16 *)Sid,
                v11,
                (size_t *)L"D:AR(A;OICI;KR;;;S-1-15-2-1)(A;OICI;KR;;;%s)",
                v9);
        v10 = v15;
        if ( v15 >= 0 )
        {
          v14 = 0LL;
          *a4 = v13;
          v10 = 0;
LABEL_15:
          Common::GlobalHeap::Free(v14);
          goto LABEL_16;
        }
        v21 = (unsigned int)v15;
        v20 = 751LL;
      }
      else
      {
        v10 = -2147024882;
        v20 = 748LL;
        v21 = 2147942414LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)v21);
      goto LABEL_15;
    }
    v19 = 726LL;
  }
  else
  {
    v19 = 725LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)v17);
  if ( v18 )
    RtlFreeSid(v18);
  v7 = P[1];
LABEL_18:
  if ( v7 )
    Common::GlobalHeap::Free(v7);
  return (unsigned int)v10;
}
