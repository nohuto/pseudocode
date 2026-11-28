/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400278D4
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010B20 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ??0CSession@@QEAA@XZ @ 0x140011274 (--0CSession@@QEAA@XZ.c)
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140013150 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ??0CGlobalStore@@QEAA@XZ @ 0x140013284 (--0CGlobalStore@@QEAA@XZ.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x140024A40 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ??0CMachine@@QEAA@XZ @ 0x140031C84 (--0CMachine@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140031CB8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // ebx
  CMachine *v6; // rax
  CMachine *v7; // rcx
  unsigned int v8; // eax
  CSession *v9; // rax
  CSession *v10; // rcx
  __int64 v11; // rdx
  CSession *v12; // rcx
  __int64 v13; // rdx

  v2 = (CGlobalStore *)operator new(0x120uLL);
  if ( v2 )
    v3 = CGlobalStore::CGlobalStore(v2);
  else
    v3 = 0LL;
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v5 = 14;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_48;
    }
    v11 = 11LL;
LABEL_23:
    WPP_SF_(*((_QWORD *)v10 + 2), v11, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
    goto LABEL_48;
  }
  if ( *(unsigned int (__fastcall **)(CGlobalStore *))(*(_QWORD *)v3 + 8LL) == CGlobalStore::Initialize )
    v4 = CGlobalStore::Initialize(v3);
  else
    v4 = _guard_dispatch_icall_fptr();
  v5 = v4;
  if ( v4 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_48;
    }
    v13 = 12LL;
LABEL_47:
    WPP_SF_D(*((_QWORD *)v12 + 2), v13, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, v5);
    goto LABEL_48;
  }
  v6 = (CMachine *)operator new(0x60uLL);
  if ( v6 )
    v7 = CMachine::CMachine(v6);
  else
    v7 = 0LL;
  *((_QWORD *)a1 + 1) = v7;
  if ( !v7 )
  {
    v5 = 14;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_48;
    }
    v11 = 13LL;
    goto LABEL_23;
  }
  if ( *(unsigned int (__fastcall **)(CMachine *))(*(_QWORD *)v7 + 8LL) == CMachine::Initialize )
    v8 = CMachine::Initialize(v7);
  else
    v8 = _guard_dispatch_icall_fptr();
  v5 = v8;
  if ( v8 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_48;
    }
    v13 = 14LL;
    goto LABEL_47;
  }
  v9 = (CSession *)operator new(0x148uLL);
  if ( v9 )
    v9 = CSession::CSession(v9);
  *((_QWORD *)a1 + 2) = v9;
  if ( !v9 )
  {
    v5 = 14;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_48;
    }
    v11 = 15LL;
    goto LABEL_23;
  }
  v5 = CSession::Initialize(v9, *(struct CGlobalStore **)a1);
  if ( v5 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 16LL;
      goto LABEL_47;
    }
  }
LABEL_48:
  if ( v5 )
  {
    if ( *((_QWORD *)a1 + 1) )
    {
      _guard_dispatch_icall_fptr();
      *((_QWORD *)a1 + 1) = 0LL;
    }
    if ( *((_QWORD *)a1 + 2) )
    {
      _guard_dispatch_icall_fptr();
      *((_QWORD *)a1 + 2) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      _guard_dispatch_icall_fptr();
      *(_QWORD *)a1 = 0LL;
    }
  }
  return v5;
}
