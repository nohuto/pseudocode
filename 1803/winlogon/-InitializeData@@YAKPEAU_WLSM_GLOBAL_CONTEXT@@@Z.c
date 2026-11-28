/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004FFE0
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x140001AD0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ??0CGlobalStore@@QEAA@XZ @ 0x14001255C (--0CGlobalStore@@QEAA@XZ.c)
 *     ??0CMachine@@QEAA@XZ @ 0x140029C78 (--0CMachine@@QEAA@XZ.c)
 *     ??0CSession@@QEAA@XZ @ 0x14002F954 (--0CSession@@QEAA@XZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140030A38 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  unsigned int v4; // ebx
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  CMachine *v9; // rax
  CMachine *v10; // rcx
  CSession *v11; // rax

  v2 = (CGlobalStore *)operator new(0x120uLL);
  if ( v2 )
    v3 = CGlobalStore::CGlobalStore(v2);
  else
    v3 = 0LL;
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 11;
LABEL_9:
      WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids);
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  v4 = _guard_dispatch_icall_fptr();
  if ( v4 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v8 = 12;
    goto LABEL_40;
  }
  v9 = (CMachine *)operator new(0x60uLL);
  if ( v9 )
    v10 = CMachine::CMachine(v9);
  else
    v10 = 0LL;
  *((_QWORD *)a1 + 1) = v10;
  if ( v10 )
  {
    v4 = _guard_dispatch_icall_fptr();
    if ( v4 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_41;
      }
      v8 = 14;
    }
    else
    {
      v11 = (CSession *)operator new(0x158uLL);
      if ( v11 )
        v11 = CSession::CSession(v11);
      *((_QWORD *)a1 + 2) = v11;
      if ( !v11 )
      {
        v4 = 14;
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 15;
          goto LABEL_9;
        }
        goto LABEL_41;
      }
      v4 = CSession::Initialize(v11, *(struct CGlobalStore **)a1);
      if ( !v4 )
        goto LABEL_41;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_41;
      }
      v8 = 16;
    }
LABEL_40:
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids, v4);
    goto LABEL_41;
  }
  v4 = 14;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 13;
    goto LABEL_9;
  }
LABEL_41:
  if ( v4 )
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
  return v4;
}
