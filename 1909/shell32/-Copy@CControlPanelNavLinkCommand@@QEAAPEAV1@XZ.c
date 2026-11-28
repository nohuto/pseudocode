/*
 * XREFs of ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180534CBC
 * Callers:
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x1802F6E50 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1802F7A78 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801068B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1802F62F4 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?SetAppletOrCommand@CControlPanelNavLinkCommand@@QEAAJPEBG0@Z @ 0x1805350C8 (-SetAppletOrCommand@CControlPanelNavLinkCommand@@QEAAJPEBG0@Z.c)
 */

struct CControlPanelNavLinkCommand *__fastcall CControlPanelNavLinkCommand::Copy(CControlPanelNavLinkCommand *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rax
  _DWORD *v5; // rsi
  unsigned int v6; // ecx
  char v7; // bp
  unsigned int v8; // r14d
  int v9; // ecx
  const unsigned __int16 *v10; // rdx

  v2 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    *((_WORD *)v2 + 12) = 0;
    v2[4] = 0LL;
    v2[5] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    *(_DWORD *)v3 = *(_DWORD *)this;
    *((_DWORD *)v3 + 1) = *((_DWORD *)this + 1);
    if ( *((_BYTE *)this + 25) )
      *((_BYTE *)v3 + 25) = 1;
    if ( *((_DWORD *)this + 9) )
    {
      v4 = 16LL * *((unsigned int *)this + 9);
      if ( !is_mul_ok(*((unsigned int *)this + 9), 0x10uLL) )
        v4 = -1LL;
      v5 = operator new[]((DirectUI *)v4, (const struct std::nothrow_t *)&std::nothrow);
      if ( v5 )
      {
        v6 = *((_DWORD *)this + 9);
        v7 = 1;
        v8 = 0;
        if ( v6 )
        {
          while ( v7 )
          {
            v9 = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v8);
            if ( v9 == 1 )
            {
              v5[4 * v8] = 1;
              v5[4 * v8 + 2] = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v8 + 8);
            }
            else if ( v9 == 2 )
            {
              v5[4 * v8] = 2;
              *(_QWORD *)&v5[4 * v8 + 2] = *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * v8 + 8);
            }
            else
            {
              v7 = 0;
              CZeroInitNew::operator delete(v5);
            }
            v6 = *((_DWORD *)this + 9);
            if ( ++v8 >= v6 )
            {
              if ( !v7 )
                break;
              goto LABEL_20;
            }
          }
        }
        else
        {
LABEL_20:
          *((_DWORD *)v3 + 8) = *((_DWORD *)this + 8);
          *((_DWORD *)v3 + 9) = v6;
          v3[5] = v5;
        }
      }
      else
      {
        CControlPanelNavLinkCommand::`scalar deleting destructor'((CControlPanelNavLinkCommand *)v3);
        v3 = 0LL;
      }
    }
    if ( v3 )
    {
      if ( *((_BYTE *)this + 24) )
        *((_BYTE *)v3 + 24) = 1;
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 1);
      if ( v10
        && CControlPanelNavLinkCommand::SetAppletOrCommand(
             (CControlPanelNavLinkCommand *)v3,
             v10,
             *((const unsigned __int16 **)this + 2)) < 0 )
      {
        CControlPanelNavLinkCommand::`scalar deleting destructor'((CControlPanelNavLinkCommand *)v3);
        return 0LL;
      }
    }
  }
  return (struct CControlPanelNavLinkCommand *)v3;
}
