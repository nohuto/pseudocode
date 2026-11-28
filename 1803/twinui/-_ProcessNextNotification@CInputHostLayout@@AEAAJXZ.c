/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x18020F33C
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18020FD40 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x18020FC50 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     McTemplateU0pdddd @ 0x18020FE68 (McTemplateU0pdddd.c)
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
  __int64 v14; // rcx
  __int128 v16; // [rsp+40h] [rbp-19h]
  __int128 v17; // [rsp+50h] [rbp-9h]
  tagMSG Msg; // [rsp+60h] [rbp+7h] BYREF
  LONG pcRef; // [rsp+C0h] [rbp+67h] BYREF
  IUnknown *ppunk; // [rsp+C8h] [rbp+6Fh] BYREF

  v1 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  Ptr = (__int128 *)this[38].Ptr;
  v4 = (char *)this[39].Ptr;
  v16 = *Ptr;
  v17 = Ptr[1];
  if ( v4 )
  {
    if ( v4 != (char *)1 )
    {
      memmove(Ptr, Ptr + 2, 32LL * (_QWORD)(v4 - 1));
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
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
    v5 = SHCreateThreadRef(&pcRef, &ppunk);
    if ( v5 >= 0 )
    {
      if ( HIDWORD(v16) == 1 )
      {
        v6 = DWORD2(v16);
        CInputHostLayout::_SubmitWindowNotificationTask(this, v16, DWORD2(v16), ppunk);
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
        v6 = DWORD2(v16);
        if ( v5 >= 0 )
        {
          for ( j = 0LL; j < v7; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(this, v8[j], DWORD2(v16), ppunk);
        }
        operator delete(v8);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
      while ( pcRef > 0 )
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( v6 == 1 )
      {
        if ( HIDWORD(v16) == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd(
              v13,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              v16,
              v17,
              SBYTE4(v17),
              SBYTE8(v17),
              SBYTE12(v17));
          v14 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveShell_InputHost_Hiding_Stop);
          v14 = 17LL;
        }
        DwmpEndTransitionRequest(v14);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunk);
  }
  return (unsigned int)v5;
}
