/*
 * XREFs of ?CreateInstance@CLanguageExperiencePackData@@SAJPEAPEAV1@@Z @ 0x180056D44
 * Callers:
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z @ 0x180054328 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageExperiencePackData@@AEAA@XZ @ 0x180056434 (--0CLanguageExperiencePackData@@AEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageExperiencePackData::CreateInstance(struct CLanguageExperiencePackData **a1)
{
  CLanguageExperiencePackData *v2; // rax
  CLanguageExperiencePackData *v3; // rdi
  CLanguageExperiencePackData *v4; // rbx
  __int64 v5; // rdx
  _TP_POOL *v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CLanguageExperiencePackData *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v3 = CLanguageExperiencePackData::CLanguageExperiencePackData(v2);
  else
    v3 = 0LL;
  v4 = v3;
  if ( !v3 )
  {
    v5 = 65LL;
LABEL_14:
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageexperiencepackdata.cpp",
      (const char *)0x8007000ELL,
      -2);
    goto LABEL_16;
  }
  if ( !*((_QWORD *)v3 + 10) )
  {
    v5 = 67LL;
    goto LABEL_14;
  }
  if ( !*((_QWORD *)v3 + 20) )
  {
    v5 = 69LL;
    goto LABEL_14;
  }
  v6 = (_TP_POOL *)*((_QWORD *)v3 + 22);
  if ( !v6 )
  {
    v5 = 70LL;
    goto LABEL_14;
  }
  if ( !*((_QWORD *)v3 + 21) )
  {
    v5 = 71LL;
    goto LABEL_14;
  }
  SetThreadpoolThreadMaximum(v6, 3u);
  *(_QWORD *)(*((_QWORD *)v3 + 20) + 8LL) = *((_QWORD *)v3 + 22);
  v8 = *((_QWORD *)v3 + 20);
  *(_QWORD *)(v8 + 16) = *((_QWORD *)v3 + 21);
  *(_QWORD *)(v8 + 24) = 0LL;
  v4 = 0LL;
  *a1 = v3;
  v7 = 0;
LABEL_16:
  if ( v4 )
    (**(void (__fastcall ***)(CLanguageExperiencePackData *, __int64))v4)(v4, 1LL);
  return v7;
}
