/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140010214
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     ??0CTraceCollector@@QEAA@XZ @ 0x140010538 (--0CTraceCollector@@QEAA@XZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010578 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ??0CSession@@QEAA@XZ @ 0x14001125C (--0CSession@@QEAA@XZ.c)
 *     ??0CGlobalStore@@QEAA@XZ @ 0x140011CD8 (--0CGlobalStore@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140035630 (--2@YAPEAX_K@Z.c)
 *     ??0CMachine@@QEAA@XZ @ 0x140038D00 (--0CMachine@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  unsigned int v4; // ebx
  CMachine *v5; // rax
  CMachine *v6; // rcx
  CSession *v7; // rax
  CTraceCollector *v8; // rax
  CTraceCollector *v9; // rcx
  CMachine *v10; // rcx
  __int64 v11; // rdx
  CMachine *v12; // rcx
  __int64 v13; // rdx

  v2 = (CGlobalStore *)operator new(0x158uLL);
  if ( v2 )
    v3 = CGlobalStore::CGlobalStore(v2);
  else
    v3 = 0LL;
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v4 = 14;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    v13 = 11LL;
    goto LABEL_28;
  }
  v4 = _guard_dispatch_icall_fptr();
  if ( !v4 )
  {
    v5 = (CMachine *)operator new(0x68uLL);
    if ( v5 )
      v6 = CMachine::CMachine(v5);
    else
      v6 = 0LL;
    *((_QWORD *)a1 + 1) = v6;
    if ( v6 )
    {
      v4 = _guard_dispatch_icall_fptr();
      if ( v4 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 14LL;
          goto LABEL_21;
        }
        goto LABEL_54;
      }
      v7 = (CSession *)operator new(0x178uLL);
      if ( v7 )
        v7 = CSession::CSession(v7);
      *((_QWORD *)a1 + 2) = v7;
      if ( v7 )
      {
        v4 = CSession::Initialize(v7, *(struct CGlobalStore **)a1);
        if ( v4 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 16LL;
            goto LABEL_21;
          }
          goto LABEL_54;
        }
        v8 = (CTraceCollector *)operator new(0x70uLL);
        if ( v8 )
          v9 = CTraceCollector::CTraceCollector(v8);
        else
          v9 = 0LL;
        *((_QWORD *)a1 + 3) = v9;
        if ( v9 )
        {
          v4 = _guard_dispatch_icall_fptr();
          if ( v4 )
          {
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v11 = 18LL;
LABEL_21:
              WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v4);
              goto LABEL_54;
            }
          }
          goto LABEL_54;
        }
        v4 = 14;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_54;
        }
        v13 = 17LL;
      }
      else
      {
        v4 = 14;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_54;
        }
        v13 = 15LL;
      }
    }
    else
    {
      v4 = 14;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_54;
      }
      v13 = 13LL;
    }
LABEL_28:
    WPP_SF_(*((_QWORD *)v12 + 2), v13, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    goto LABEL_54;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 12LL;
    goto LABEL_21;
  }
LABEL_54:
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
    if ( *((_QWORD *)a1 + 3) )
    {
      _guard_dispatch_icall_fptr();
      *((_QWORD *)a1 + 3) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      _guard_dispatch_icall_fptr();
      *(_QWORD *)a1 = 0LL;
    }
  }
  return v4;
}
