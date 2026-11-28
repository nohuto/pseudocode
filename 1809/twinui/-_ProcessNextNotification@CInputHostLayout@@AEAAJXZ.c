/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x18009A85C
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18009A7F0 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x18009A998 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0pdddd @ 0x1802800D0 (McTemplateU0pdddd.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  __int128 *Ptr; // rcx
  char *v4; // rax
  HRESULT v5; // ebx
  int v6; // r14d
  int v7; // ecx
  __int64 v8; // r8
  unsigned __int64 v10; // rsi
  _QWORD *v11; // r12
  unsigned __int64 v12; // rax
  unsigned __int64 i; // r14
  __int64 v14; // rcx
  unsigned __int64 j; // r15
  __int64 v16; // rcx
  __int128 v17; // [rsp+40h] [rbp-19h]
  __int128 v18; // [rsp+50h] [rbp-9h]
  tagMSG Msg; // [rsp+60h] [rbp+7h] BYREF
  LONG pcRef; // [rsp+C0h] [rbp+67h] BYREF
  IUnknown *ppunk; // [rsp+C8h] [rbp+6Fh] BYREF

  v1 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  Ptr = (__int128 *)this[38].Ptr;
  v4 = (char *)this[39].Ptr;
  v17 = *Ptr;
  v18 = Ptr[1];
  if ( v4 )
  {
    if ( v4 != (char *)1 )
    {
      memmove_0(Ptr, Ptr + 2, 32LL * (_QWORD)(v4 - 1));
      v4 = (char *)this[39].Ptr;
    }
    this[39].Ptr = v4 - 1;
    v5 = 0;
  }
  else
  {
    v5 = -2147316575;
  }
  ReleaseSRWLockExclusive(v1);
  if ( v5 >= 0 )
  {
    pcRef = 0;
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
    v5 = SHCreateThreadRef(&pcRef, &ppunk);
    if ( v5 >= 0 )
    {
      if ( HIDWORD(v17) == 1 )
      {
        v6 = DWORD2(v17);
        CInputHostLayout::_SubmitWindowNotificationTask(this, v17, DWORD2(v17), ppunk);
      }
      else
      {
        AcquireSRWLockExclusive(this + 32);
        v10 = (unsigned __int64)this[34].Ptr;
        v11 = 0LL;
        if ( v10 )
        {
          v12 = 8 * v10;
          if ( !is_mul_ok(v10, 8uLL) )
            v12 = -1LL;
          v11 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
          if ( v11 )
          {
            v5 = 0;
            for ( i = 0LL; i < v10; ++i )
            {
              v14 = *((_QWORD *)this[33].Ptr + i);
              v11[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
          else
          {
            v5 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(this + 32);
        v6 = DWORD2(v17);
        if ( v5 >= 0 )
        {
          for ( j = 0LL; j < v10; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(this, v11[j], DWORD2(v17), ppunk);
        }
        operator delete(v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
      while ( pcRef > 0 )
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( v6 == 1 )
      {
        if ( HIDWORD(v17) == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd(
              v7,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              v17,
              v18,
              SBYTE4(v18),
              SBYTE8(v18),
              SBYTE12(v18));
          v16 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0(
              (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&ImmersiveShell_InputHost_Hiding_Stop,
              v8);
          v16 = 17LL;
        }
        DwmpEndTransitionRequest(v16);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
  }
  return (unsigned int)v5;
}
