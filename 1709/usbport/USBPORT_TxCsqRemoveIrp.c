/*
 * XREFs of USBPORT_TxCsqRemoveIrp @ 0x1C0024A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbp
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  ULONG_PTR v8; // r11
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r11
  _QWORD *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  char *v25; // rdx
  char **v26; // rcx

  v2 = Csq - 800;
  if ( *((_DWORD *)Csq - 200) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(Csq - 800), 0x4F444648uLL, 0LL);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 810702932;
    *(_QWORD *)(v6 + 8) = Irp;
    *(_QWORD *)(v6 + 16) = Irp->Cancel;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = *((_QWORD *)v2 + 2);
  v8 = *(_QWORD *)(v7 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 809924692;
    *(_QWORD *)(v10 + 8) = Irp;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  v11 = (_QWORD *)(v8 + 864);
  v12 = (_QWORD *)*v11;
  if ( (_QWORD *)*v11 == v11 )
    goto LABEL_14;
  while ( 1 )
  {
    v13 = *(_QWORD *)(v7 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 826701908;
      *(_QWORD *)(v14 + 8) = Irp;
      *(_QWORD *)(v14 + 16) = v12;
      *(_QWORD *)(v14 + 24) = v12[26];
    }
    if ( (PIRP)v12[26] == Irp )
      break;
    v12 = (_QWORD *)*v12;
    if ( v12 == v11 )
      goto LABEL_14;
  }
  if ( !v12 )
  {
LABEL_14:
    v15 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 894589012;
      *(_QWORD *)(v16 + 8) = Irp;
      *(_QWORD *)(v16 + 16) = Irp->Cancel;
      *(_QWORD *)(v16 + 24) = 0LL;
    }
  }
  else
  {
    v17 = *((_DWORD *)v12 + 54);
    v18 = *(_QWORD *)(v4 + 64);
    switch ( v17 )
    {
      case 3:
        if ( *(_QWORD *)(v18 + 40) )
        {
          v19 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v19 = 827480148;
          *(_QWORD *)(v19 + 8) = Irp;
          *(_QWORD *)(v19 + 16) = v12[29];
          *(_QWORD *)(v19 + 24) = v12;
        }
        *((_DWORD *)v12 + 54) = 10;
        break;
      case 5:
        if ( *(_QWORD *)(v18 + 40) )
        {
          v20 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v20 = 844257364;
          *(_QWORD *)(v20 + 8) = Irp;
          *(_QWORD *)(v20 + 16) = v12[29];
          *(_QWORD *)(v20 + 24) = v12;
        }
        *((_DWORD *)v12 + 54) = 12;
        break;
      case 1:
        if ( *(_QWORD *)(v18 + 40) )
        {
          v21 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v21 = 861034580;
          *(_QWORD *)(v21 + 8) = Irp;
          *(_QWORD *)(v21 + 16) = v12[29];
          *(_QWORD *)(v21 + 24) = v12;
        }
        *((_DWORD *)v12 + 54) = 8;
        break;
      default:
        if ( *(_QWORD *)(v18 + 40) )
        {
          v22 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v22 = 877811796;
          *(_QWORD *)(v22 + 8) = Irp;
          *(_QWORD *)(v22 + 16) = *((int *)v12 + 54);
          *(_QWORD *)(v22 + 24) = v12;
        }
        break;
    }
    v23 = *v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v24 = (_QWORD *)v12[1], (_QWORD *)*v24 != v12) )
      __fastfail(3u);
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    *v12 = 0LL;
    v12[1] = 0LL;
    v25 = (char *)(v12 + 4);
    v26 = (char **)*((_QWORD *)v2 + 561);
    if ( *v26 != v2 + 4480 )
      __fastfail(3u);
    *(_QWORD *)v25 = v2 + 4480;
    *((_QWORD *)v25 + 1) = v26;
    *v26 = v25;
    *((_QWORD *)v2 + 561) = v25;
  }
}
