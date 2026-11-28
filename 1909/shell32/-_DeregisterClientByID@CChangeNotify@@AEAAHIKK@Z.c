/*
 * XREFs of ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180094414
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180097990 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ @ 0x1800943C0 (-_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800951B4 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800A1AB0 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 */

__int64 __fastcall CChangeNotify::_DeregisterClientByID(HWND *this, __int64 a2, const struct _GUID *a3, int a4)
{
  WPARAM v5; // r15
  int v6; // r12d
  unsigned int v8; // ebp
  _QWORD *v9; // r14
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  HWND v14; // rcx
  __int64 v15; // rcx

  v5 = (unsigned int)a3;
  v6 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Start, (unsigned int)a3);
  v8 = 0;
  v9 = this + 9;
  v10 = 0LL;
  do
  {
    if ( v10 )
    {
      v10 = (_QWORD *)*v10;
    }
    else
    {
      if ( this == (HWND *)-72LL )
        goto LABEL_24;
      v10 = (_QWORD *)*v9;
    }
    if ( !v10 )
      goto LABEL_24;
  }
  while ( *((_DWORD *)v10 + 22) != (_DWORD)v5 || *((_DWORD *)v10 + 24) != a4 );
  if ( v6 == 1033 && !*((_DWORD *)v10 + 26) )
    PostMessageW((HWND)v10[4], 0x40Bu, v5, 0LL);
  if ( *((_DWORD *)this + 23) )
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
        operator delete(v11, 0x70uLL);
        break;
      }
      v12 = v11;
      v11 = (_QWORD *)*v11;
    }
  }
  v14 = this[3];
  *((_DWORD *)this + 24) = 1;
  SetTimer(v14, 2uLL, 0x1F4u, 0LL);
LABEL_24:
  CChangeNotify::_NotifyCallbacksOfRegisteredClientsChange((CChangeNotify *)this, a2, a3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v15, &Shell32_SHChangeNotify_Deregister_NotifyThread_Stop);
  return v8;
}
