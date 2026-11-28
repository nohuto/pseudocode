/*
 * XREFs of GetStringSecurityDescriptor @ 0x1800CA184
 * Callers:
 *     CreateSecurityAttributes @ 0x1800CA008 (CreateSecurityAttributes.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180001E1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800405F8 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800D0D28 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 */

__int64 __fastcall GetStringSecurityDescriptor(char a1, const unsigned __int16 *a2, WCHAR *a3, _QWORD *a4)
{
  const unsigned __int16 *v4; // r14
  PVOID v6; // rsi
  int v7; // eax
  PSID v8; // rbx
  int v9; // edi
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  PVOID v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rax
  PSID v16; // r15
  PSID v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // eax
  PSID Sid; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v23[2]; // [rsp+28h] [rbp-18h] BYREF
  PVOID P; // [rsp+30h] [rbp-10h]
  int v25; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = L"S-1-15-2-1";
  v25 = 0;
  if ( !a1 )
    v4 = a2;
  v6 = 0LL;
  *(_QWORD *)v23 = 0LL;
  P = 0LL;
  if ( v4 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v4[v11] );
  }
  else
  {
    Sid = 0LL;
    v7 = ARI::Internal::PackageSidFromFamilyName(a3, (const unsigned __int16 *)&Sid, (void **)a3);
    v8 = Sid;
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D5,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_8;
    }
    v10 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)v23);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D6,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v10);
      v6 = P;
LABEL_8:
      if ( v8 )
        RtlFreeSid(v8);
      goto LABEL_30;
    }
    v6 = P;
    LODWORD(v11) = v23[0];
    v4 = (const unsigned __int16 *)P;
    if ( v8 )
      RtlFreeSid(v8);
  }
  v25 = 0;
  *(_QWORD *)v23 = 0LL;
  P = 0LL;
  v12 = Common::StringBuffer::SetValue((Common::StringBuffer *)v23, v4, v11);
  v13 = P;
  v9 = v12;
  if ( v12 >= 0 )
  {
    v9 = 0;
    *((_WORD *)P + 7) = 51;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\appmodel\\package\\packagesid.cpp",
      (const char *)(unsigned int)v12);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E5,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_28;
  }
  v14 = v23[0] + 45LL;
  Sid = 0LL;
  v15 = 2 * v14;
  if ( !is_mul_ok(v14, 2uLL) )
    v15 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v15, &Sid);
  v16 = Sid;
  v17 = Sid;
  if ( Sid )
  {
    v20 = StringCchPrintfW((wchar_t *)Sid, v14, L"D:AR(A;OICI;KR;;;S-1-15-2-1)(A;OICI;KR;;;%s)", v13);
    v9 = v20;
    if ( v20 >= 0 )
    {
      v17 = 0LL;
      *a4 = v16;
      v9 = 0;
      goto LABEL_27;
    }
    v19 = (unsigned int)v20;
    v18 = 751LL;
  }
  else
  {
    v9 = -2147024882;
    v18 = 748LL;
    v19 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)v19);
LABEL_27:
  Common::GlobalHeap::Free(v17);
LABEL_28:
  if ( v13 )
    Common::GlobalHeap::Free(v13);
LABEL_30:
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  return (unsigned int)v9;
}
