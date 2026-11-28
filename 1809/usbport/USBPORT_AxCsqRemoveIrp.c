/*
 * XREFs of USBPORT_AxCsqRemoveIrp @ 0x1C0038640
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000BD7C (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_AxFindIrpCsq @ 0x1C0038AE4 (USBPORT_AxFindIrpCsq.c)
 *     USBPORT_AssertListEntryLog @ 0x1C0039370 (USBPORT_AssertListEntryLog.c)
 *     USBPORT_IsLinked @ 0x1C0039518 (USBPORT_IsLinked.c)
 */

void __fastcall USBPORT_AxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // r14
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR IrpCsq; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD **v21; // r8
  _QWORD *v22; // rax
  _QWORD *v23; // r10
  __int64 v24; // r9
  __int64 v25; // rcx
  ULONG_PTR v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  char *v37; // rbx
  char **v38; // rcx
  __int64 v39; // rcx

  v2 = Csq - 880;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = *((_QWORD *)v2 + 2);
  v5 = v4;
  v6 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 810711105;
    *(_QWORD *)(v7 + 8) = Irp;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    v5 = *((_QWORD *)v2 + 2);
  }
  IrpCsq = USBPORT_AxFindIrpCsq(v5, Irp);
  v9 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 827488321;
    *(_QWORD *)(v10 + 8) = Irp;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = IrpCsq;
  }
  USBPORT_AssertSig(IrpCsq, *(_DWORD *)(IrpCsq + 64), 0x58726261u);
  v11 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 844265537;
    *(_QWORD *)(v12 + 8) = Irp;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = IrpCsq;
  }
  USBPORT_AssertListEntryLog(v4, IrpCsq);
  v13 = *(_QWORD *)IrpCsq;
  if ( *(_QWORD *)(*(_QWORD *)IrpCsq + 8LL) != IrpCsq )
    goto LABEL_38;
  v14 = *(_QWORD **)(IrpCsq + 8);
  if ( *v14 != IrpCsq )
    goto LABEL_38;
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  *(_QWORD *)IrpCsq = 0LL;
  *(_QWORD *)(IrpCsq + 8) = 0LL;
  *(_DWORD *)(IrpCsq + 168) = 0;
  if ( (unsigned __int8)USBPORT_IsLinked(IrpCsq + 16) )
  {
    v16 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 861042753;
      *(_QWORD *)(v17 + 8) = Irp;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = IrpCsq;
    }
    USBPORT_AssertListEntryLog(v4, v15);
    v19 = *v18;
    if ( *(_QWORD **)(*v18 + 8LL) != v18 )
      goto LABEL_38;
    v20 = (_QWORD *)v18[1];
    if ( (_QWORD *)*v20 != v18 )
      goto LABEL_38;
    *v20 = v19;
    v21 = (_QWORD **)(IrpCsq + 152);
    *(_QWORD *)(v19 + 8) = v20;
    while ( 1 )
    {
      v18[1] = 0LL;
      *v18 = 0LL;
      v18 = *v21;
      if ( *v21 == v21 )
        break;
      if ( (_QWORD **)v18[1] != v21 )
        goto LABEL_38;
      v22 = (_QWORD *)*v18;
      if ( *(_QWORD **)(*v18 + 8LL) != v18 )
        goto LABEL_38;
      *v21 = v22;
      v23 = v18 - 41;
      v22[1] = v21;
      v24 = *(_QWORD *)(v4 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 877819969;
        *(_QWORD *)(v25 + 8) = v23;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = IrpCsq;
      }
      v23[43] = 0LL;
    }
    v26 = USBPORT_EndpointFromHandle(*(_QWORD *)(IrpCsq + 120));
    v27 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 894597185;
      *(_QWORD *)(v28 + 8) = v26;
      *(_QWORD *)(v28 + 16) = 0LL;
      *(_QWORD *)(v28 + 24) = IrpCsq;
    }
    *(_QWORD *)(v26 + 56) = 0LL;
    goto LABEL_33;
  }
  if ( (unsigned __int8)USBPORT_IsLinked(IrpCsq + 32) )
  {
    v30 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 911374401;
      *(_QWORD *)(v31 + 8) = Irp;
      *(_QWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 24) = IrpCsq;
    }
    USBPORT_AssertListEntryLog(v4, v29);
    v33 = *v32;
    if ( *(_QWORD **)(*v32 + 8LL) != v32 )
      goto LABEL_38;
    v34 = (_QWORD *)v32[1];
    if ( (_QWORD *)*v34 != v32 )
      goto LABEL_38;
    *v34 = v33;
    *(_QWORD *)(v33 + 8) = v34;
    *v32 = 0LL;
    v32[1] = 0LL;
    goto LABEL_33;
  }
  v35 = *(_QWORD *)(v4 + 64);
  if ( !*(_DWORD *)(IrpCsq + 172) )
  {
    if ( *(_QWORD *)(v35 + 40) )
    {
      v36 = *(_QWORD *)(v35 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
      *(_DWORD *)v36 = 928151617;
      *(_QWORD *)(v36 + 8) = Irp;
      *(_QWORD *)(v36 + 16) = 0LL;
      *(_QWORD *)(v36 + 24) = IrpCsq;
    }
LABEL_33:
    v37 = (char *)(IrpCsq + 48);
    v38 = (char **)*((_QWORD *)v2 + 570);
    if ( *v38 == v2 + 4552 )
    {
      *(_QWORD *)v37 = v2 + 4552;
      *((_QWORD *)v37 + 1) = v38;
      *v38 = v37;
      *((_QWORD *)v2 + 570) = v37;
      return;
    }
LABEL_38:
    __fastfail(3u);
  }
  if ( *(_QWORD *)(v35 + 40) )
  {
    v39 = *(_QWORD *)(v35 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
    *(_DWORD *)v39 = 944928833;
    *(_QWORD *)(v39 + 8) = Irp;
    *(_QWORD *)(v39 + 16) = 0LL;
    *(_QWORD *)(v39 + 24) = IrpCsq;
  }
}
