/*
 * XREFs of ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1804569D0
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x1804564F0 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x180457204 (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000A6F0 (ShellConstructMessageStringW.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801DFA30 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x180456794 (-_AddResultsToPopup@CMultiComplete@@AEAAJXZ.c)
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x1804E5B94 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 */

__int64 __fastcall CMultiComplete::_EnsurePopup(CMultiComplete *this)
{
  _QWORD *v1; // r15
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r8
  void *v7; // rdi
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v11; // [rsp+40h] [rbp-49h]
  __m128i si128; // [rsp+50h] [rbp-39h]
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp-19h] BYREF
  int v15; // [rsp+78h] [rbp-11h]
  void *v16; // [rsp+88h] [rbp-1h]
  int v17; // [rsp+A8h] [rbp+1Fh]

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
          v7 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34144LL, *((_QWORD *)this + 10));
          memset_0(v14, 0, 0x40uLL);
          v8 = *((_QWORD *)this + 8);
          v9 = *((_QWORD *)this + 5);
          v15 = 2;
          v16 = v7;
          v17 = 118;
          v5 = (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 v9,
                 v14,
                 si128.m128i_i64[0],
                 v11,
                 *((_QWORD *)this + 10),
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
          LocalFree(v7);
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v4, &Properties_MultiComplete_Populate_Stop, v6);
  }
  else
  {
    LODWORD(v5) = -2147467259;
  }
  return (unsigned int)v5;
}
