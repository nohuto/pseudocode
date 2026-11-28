/*
 * XREFs of ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18049A2E4
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EC010 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180025120 (DPA_DeleteAllPtrs.c)
 *     DPA_EnumCallback @ 0x1800AEF70 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z @ 0x18049A7C0 (-_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CACWordBreaker::BreakText(HDPA *this, LPCWSTR psz)
{
  struct _DPA *v4; // rcx
  HRESULT v5; // ebx
  LPWSTR v6; // rcx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  LPWSTR ppwsz; // [rsp+48h] [rbp-20h] BYREF

  DPA_EnumCallback(this[3], (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
  v4 = this[3];
  if ( v4 )
    g_pfn_DPA_DeleteAllPtrs(v4);
  ppwsz = 0LL;
  v5 = SHStrDupW(psz, &ppwsz);
  if ( v5 >= 0 )
  {
    v5 = CACWordBreaker::_BreakPhrases((CACWordBreaker *)this, ppwsz);
    if ( v5 >= 0 )
    {
      v10 = 0;
      v8[0] = CWordMatch::s_FillTextBuffer;
      v8[1] = ppwsz;
      v9 = lstrlenW(ppwsz);
      v5 = (*(__int64 (__fastcall **)(HDPA, _QWORD *, HDPA *, _QWORD))(*(_QWORD *)this[2] + 32LL))(
             this[2],
             v8,
             this,
             0LL);
    }
  }
  v6 = ppwsz;
  ppwsz = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
