/*
 * XREFs of ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1803E70E0
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x1803E6C50 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x1803E78A0 (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800127D0 (ShellConstructMessageStringW.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180197374 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x1803E6EC4 (-_AddResultsToPopup@CMultiComplete@@AEAAJXZ.c)
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x1804702C0 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 */

__int64 __fastcall CMultiComplete::_EnsurePopup(CMultiComplete *this)
{
  _QWORD *v1; // r15
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  void *v6; // rdi
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v10; // [rsp+28h] [rbp-61h]
  __int64 v11; // [rsp+40h] [rbp-49h]
  __m128i si128; // [rsp+50h] [rbp-39h]
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  _DWORD v14[6]; // [rsp+70h] [rbp-19h] BYREF
  void *v15; // [rsp+88h] [rbp-1h]
  int v16; // [rsp+A8h] [rbp+1Fh]

  *((_DWORD *)this + 18) = 0;
  v1 = (_QWORD *)((char *)this + 56);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      LODWORD(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
      if ( !(_DWORD)v5 )
      {
        v5 = (unsigned int)CMultiComplete::_AddResultsToPopup(this);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
      }
    }
    else
    {
      GetWindowRect(*((HWND *)this + 5), &Rect);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      CalcDropDownRect(&Rect);
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
      if ( !(_DWORD)v5 )
      {
        LODWORD(v5) = SHExtCoCreateFromRegKey(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ListViewPopupControl",
                        &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                        (void **)this + 8);
        if ( (int)v5 >= 0 )
        {
          LODWORD(v11) = si128.m128i_i32[2] - si128.m128i_i32[0];
          HIDWORD(v11) = si128.m128i_i32[3] - si128.m128i_i32[1];
          v6 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34144LL, *((_QWORD *)this + 10));
          memset_0(v14, 0, 0x40uLL);
          v14[0] = 0;
          v14[1] = 0;
          v7 = *((_QWORD *)this + 8);
          v8 = *((_QWORD *)this + 5);
          v14[2] = 2;
          v15 = v6;
          v10 = *((_QWORD *)this + 10);
          v16 = 118;
          v5 = (*(unsigned int (__fastcall **)(__int64, __int64, _DWORD *, __int64, __int64, __int64, unsigned __int64))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 v8,
                 v14,
                 si128.m128i_i64[0],
                 v11,
                 v10,
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
          LocalFree(v6);
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v4, &Properties_MultiComplete_Populate_Stop);
  }
  else
  {
    LODWORD(v5) = -2147467259;
  }
  return (unsigned int)v5;
}
