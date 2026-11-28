/*
 * XREFs of USBPORT_AxCsqRemoveIrp @ 0x1C0037A40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_AxFindIrpCsq @ 0x1C0037EE4 (USBPORT_AxFindIrpCsq.c)
 *     USBPORT_AssertListEntryLog @ 0x1C003877C (USBPORT_AssertListEntryLog.c)
 *     USBPORT_IsLinked @ 0x1C003892C (USBPORT_IsLinked.c)
 */

void __fastcall USBPORT_AxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // r14
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG_PTR IrpCsq; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD **v22; // r8
  _QWORD *v23; // rax
  _QWORD *v24; // r10
  __int64 v25; // r9
  __int64 v26; // rcx
  ULONG_PTR v27; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  char *v38; // rbx
  char **v39; // rcx
  __int64 v40; // rcx

  v2 = Csq - 880;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v5 = *((_QWORD *)v2 + 2);
  v6 = v5;
  v7 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 810711105;
    *(_QWORD *)(v8 + 8) = Irp;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    v6 = *((_QWORD *)v2 + 2);
  }
  IrpCsq = USBPORT_AxFindIrpCsq(v6, Irp, v4);
  v10 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 827488321;
    *(_QWORD *)(v11 + 8) = Irp;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = IrpCsq;
  }
  USBPORT_AssertSig(IrpCsq, *(_DWORD *)(IrpCsq + 64), 0x58726261u);
  v12 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 844265537;
    *(_QWORD *)(v13 + 8) = Irp;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = IrpCsq;
  }
  USBPORT_AssertListEntryLog(v5, IrpCsq);
  v14 = *(_QWORD *)IrpCsq;
  if ( *(_QWORD *)(*(_QWORD *)IrpCsq + 8LL) != IrpCsq )
    goto LABEL_38;
  v15 = *(_QWORD **)(IrpCsq + 8);
  if ( *v15 != IrpCsq )
    goto LABEL_38;
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  *(_QWORD *)IrpCsq = 0LL;
  *(_QWORD *)(IrpCsq + 8) = 0LL;
  *(_DWORD *)(IrpCsq + 168) = 0;
  if ( (unsigned __int8)USBPORT_IsLinked(IrpCsq + 16, IrpCsq + 16) )
  {
    v17 = *(_QWORD *)(v5 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 861042753;
      *(_QWORD *)(v18 + 8) = Irp;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = IrpCsq;
    }
    USBPORT_AssertListEntryLog(v5, v16);
    v20 = *v19;
    if ( *(_QWORD **)(*v19 + 8LL) != v19 )
      goto LABEL_38;
    v21 = (_QWORD *)v19[1];
    if ( (_QWORD *)*v21 != v19 )
      goto LABEL_38;
    *v21 = v20;
    v22 = (_QWORD **)(IrpCsq + 152);
    *(_QWORD *)(v20 + 8) = v21;
    while ( 1 )
    {
      v19[1] = 0LL;
      *v19 = 0LL;
      v19 = *v22;
      if ( *v22 == v22 )
        break;
      if ( (_QWORD **)v19[1] != v22 )
        goto LABEL_38;
      v23 = (_QWORD *)*v19;
      if ( *(_QWORD **)(*v19 + 8LL) != v19 )
        goto LABEL_38;
      *v22 = v23;
      v24 = v19 - 41;
      v23[1] = v22;
      v25 = *(_QWORD *)(v5 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 877819969;
        *(_QWORD *)(v26 + 8) = v24;
        *(_QWORD *)(v26 + 16) = 0LL;
        *(_QWORD *)(v26 + 24) = IrpCsq;
      }
      v24[43] = 0LL;
    }
    v27 = USBPORT_EndpointFromHandle(*(_QWORD *)(IrpCsq + 120));
    v28 = *(_QWORD *)(v5 + 64);
    if ( *(_QWORD *)(v28 + 40) )
    {
      v29 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_DWORD *)v29 = 894597185;
      *(_QWORD *)(v29 + 8) = v27;
      *(_QWORD *)(v29 + 16) = 0LL;
      *(_QWORD *)(v29 + 24) = IrpCsq;
    }
    *(_QWORD *)(v27 + 56) = 0LL;
    goto LABEL_33;
  }
  if ( (unsigned __int8)USBPORT_IsLinked(IrpCsq + 32, IrpCsq + 32) )
  {
    v31 = *(_QWORD *)(v5 + 64);
    if ( *(_QWORD *)(v31 + 40) )
    {
      v32 = *(_QWORD *)(v31 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
      *(_DWORD *)v32 = 911374401;
      *(_QWORD *)(v32 + 8) = Irp;
      *(_QWORD *)(v32 + 16) = 0LL;
      *(_QWORD *)(v32 + 24) = IrpCsq;
    }
    USBPORT_AssertListEntryLog(v5, v30);
    v34 = *v33;
    if ( *(_QWORD **)(*v33 + 8LL) != v33 )
      goto LABEL_38;
    v35 = (_QWORD *)v33[1];
    if ( (_QWORD *)*v35 != v33 )
      goto LABEL_38;
    *v35 = v34;
    *(_QWORD *)(v34 + 8) = v35;
    *v33 = 0LL;
    v33[1] = 0LL;
    goto LABEL_33;
  }
  v36 = *(_QWORD *)(v5 + 64);
  if ( !*(_DWORD *)(IrpCsq + 172) )
  {
    if ( *(_QWORD *)(v36 + 40) )
    {
      v37 = *(_QWORD *)(v36 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
      *(_DWORD *)v37 = 928151617;
      *(_QWORD *)(v37 + 8) = Irp;
      *(_QWORD *)(v37 + 16) = 0LL;
      *(_QWORD *)(v37 + 24) = IrpCsq;
    }
LABEL_33:
    v38 = (char *)(IrpCsq + 48);
    v39 = (char **)*((_QWORD *)v2 + 570);
    if ( *v39 == v2 + 4552 )
    {
      *(_QWORD *)v38 = v2 + 4552;
      *((_QWORD *)v38 + 1) = v39;
      *v39 = v38;
      *((_QWORD *)v2 + 570) = v38;
      return;
    }
LABEL_38:
    __fastfail(3u);
  }
  if ( *(_QWORD *)(v36 + 40) )
  {
    v40 = *(_QWORD *)(v36 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
    *(_DWORD *)v40 = 944928833;
    *(_QWORD *)(v40 + 8) = Irp;
    *(_QWORD *)(v40 + 16) = 0LL;
    *(_QWORD *)(v40 + 24) = IrpCsq;
  }
}
