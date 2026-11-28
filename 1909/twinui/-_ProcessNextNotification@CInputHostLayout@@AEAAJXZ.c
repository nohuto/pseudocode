/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x18029C368
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18029CE60 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x18029CD1C (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     McTemplateU0pdddd @ 0x18029CFB0 (McTemplateU0pdddd.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  __int128 *Ptr; // rcx
  char *v4; // rax
  HRESULT v5; // ebx
  int v6; // r14d
  unsigned __int64 v7; // rsi
  _QWORD *v8; // r12
  size_t v9; // rax
  unsigned __int64 i; // r14
  __int64 v11; // rcx
  unsigned __int64 j; // r15
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rcx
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
        v7 = (unsigned __int64)this[34].Ptr;
        v8 = 0LL;
        if ( v7 )
        {
          v9 = 8 * v7;
          if ( !is_mul_ok(v7, 8uLL) )
            v9 = -1LL;
          v8 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
          if ( v8 )
          {
            v5 = 0;
            for ( i = 0LL; i < v7; ++i )
            {
              v11 = *((_QWORD *)this[33].Ptr + i);
              v8[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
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
          for ( j = 0LL; j < v7; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(this, v8[j], DWORD2(v17), ppunk);
        }
        operator delete(v8);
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
              v13,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              v17,
              v18,
              SBYTE4(v18),
              SBYTE8(v18),
              SBYTE12(v18));
          v15 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0(
              (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&ImmersiveShell_InputHost_Hiding_Stop,
              v14);
          v15 = 17LL;
        }
        DwmpEndTransitionRequest(v15);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
  }
  return (unsigned int)v5;
}
