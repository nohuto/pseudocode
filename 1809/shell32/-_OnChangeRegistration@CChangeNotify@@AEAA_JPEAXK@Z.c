/*
 * XREFs of ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180036760
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x1800366C0 (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     McTemplateU0qq @ 0x18010C504 (McTemplateU0qq.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802505D4 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::_OnChangeRegistration(CChangeNotify *this, void *a2, unsigned int a3)
{
  __int64 v4; // rbp
  CHANGEREGISTER *v5; // rax
  const struct _GUID *v6; // r8
  CHANGEREGISTER *v7; // rbx
  __int64 v8; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edi
  unsigned int i; // ebx
  void *v14; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0LL;
  v5 = (CHANGEREGISTER *)SHLockSharedEx(a2, a3, 1LL);
  v7 = v5;
  if ( v5 )
  {
    if ( CHANGEREGISTER::IsValid(v5) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v8, &Shell32_SHChangeNotify_Register_NotifyThread_Start);
      if ( *((_DWORD *)v7 + 9) )
        v9 = (CHANGEREGISTER *)((char *)v7 + *((unsigned int *)v7 + 9));
      else
        v9 = 0LL;
      if ( (unsigned int)CChangeNotify::_RegisterClient(
                           this,
                           (HWND)*((int *)v7 + 3),
                           *((_DWORD *)v7 + 4),
                           *((_DWORD *)v7 + 5),
                           *((_DWORD *)v7 + 6),
                           *((_DWORD *)v7 + 7),
                           v9,
                           *((_DWORD *)v7 + 8)) )
        v4 = *((unsigned int *)v7 + 5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0qq(
          v10,
          &Shell32_SHChangeNotify_Register_NotifyThread_Stop,
          *((unsigned int *)v7 + 5),
          *((unsigned int *)v7 + 3));
    }
    SHUnlockShared(v7);
  }
  v11 = *((_DWORD *)this + 32);
  for ( i = 0; i < v11; ++i )
  {
    if ( (int)CEventSinkContainer::GetSinkAt((CChangeNotify *)((char *)this + 120), i, v6, &v14) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 32LL))(v14);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return v4;
}
