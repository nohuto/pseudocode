/*
 * XREFs of ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180025A64
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180035FE0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180040980 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802505D4 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::_DeregisterClientByID(CChangeNotify *this, int a2, const struct _GUID *a3, int a4)
{
  WPARAM v5; // r15
  unsigned int v8; // ebp
  _QWORD *v9; // r14
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  HANDLE ProcessHeap; // rax
  HWND v15; // rcx
  unsigned int v16; // edi
  unsigned int i; // ebx
  void *v19; // [rsp+20h] [rbp-48h] BYREF

  v5 = (unsigned int)a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Start, (unsigned int)a3);
  v8 = 0;
  v9 = (_QWORD *)((char *)this + 72);
  v10 = 0LL;
  do
  {
    if ( v10 )
    {
      v10 = (_QWORD *)*v10;
    }
    else
    {
      if ( this == (CChangeNotify *)-72LL )
        goto LABEL_24;
      v10 = (_QWORD *)*v9;
    }
    if ( !v10 )
      goto LABEL_24;
  }
  while ( *((_DWORD *)v10 + 22) != (_DWORD)v5 || *((_DWORD *)v10 + 24) != a4 );
  if ( a2 == 1033 && !*((_DWORD *)v10 + 26) )
    PostMessageW((HWND)v10[4], 0x40Bu, v5, 0LL);
  if ( *((_DWORD *)this + 22) )
    *((_DWORD *)v10 + 12) = 1;
  else
    v8 = CRegisteredClient::Deregister((CRegisteredClient *)(v10 + 1));
  if ( v8 )
  {
    v11 = (_QWORD *)*v9;
    v12 = 0LL;
    while ( v11 )
    {
      if ( v11 == v10 )
      {
        v13 = *v10;
        if ( v12 )
          *v12 = v13;
        else
          *v9 = v13;
        *v10 = 0LL;
        v11[1] = &CRegisteredClient::`vftable';
        CCollapsingClient::~CCollapsingClient((CCollapsingClient *)(v11 + 1));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v11);
        break;
      }
      v12 = v11;
      v11 = (_QWORD *)*v11;
    }
  }
  v15 = (HWND)*((_QWORD *)this + 3);
  *((_DWORD *)this + 23) = 1;
  SetTimer(v15, 2uLL, 0x1F4u, 0LL);
LABEL_24:
  v16 = *((_DWORD *)this + 32);
  for ( i = 0; i < v16; ++i )
  {
    if ( (int)CEventSinkContainer::GetSinkAt((CChangeNotify *)((char *)this + 120), i, a3, &v19) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 32LL))(v19);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Stop);
  return v8;
}
