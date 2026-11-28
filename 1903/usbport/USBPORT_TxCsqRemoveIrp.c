/*
 * XREFs of USBPORT_TxCsqRemoveIrp @ 0x1C00181F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbp
  __int64 v4; // r11
  __int64 v5; // rdx
  __int64 *v6; // r14
  __int64 v7; // rcx
  ULONG_PTR v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rsi
  _QWORD *i; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  char *v21; // rax
  char **v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v2 = Csq - 800;
  if ( *((_DWORD *)Csq - 200) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(Csq - 800), 0x4F444648uLL, 0LL);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  v6 = (__int64 *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 810702932;
    *(_QWORD *)(v7 + 8) = Irp;
    *(_QWORD *)(v7 + 16) = Irp->Cancel;
    *(_QWORD *)(v7 + 24) = 0LL;
    v4 = *((_QWORD *)v2 + 2);
  }
  v8 = *(_QWORD *)(v4 + 64);
  v9 = 0LL;
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v10 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 809924692;
    *(_QWORD *)(v11 + 8) = Irp;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  v12 = (_QWORD *)(v8 + 864);
  for ( i = (_QWORD *)*v12; i != v12; v9 = 0LL )
  {
    v14 = *(_QWORD *)(v4 + 64);
    v9 = i;
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 826701908;
      *(_QWORD *)(v15 + 8) = Irp;
      *(_QWORD *)(v15 + 16) = i;
      *(_QWORD *)(v15 + 24) = i[26];
    }
    if ( (PIRP)i[26] == Irp )
      break;
    i = (_QWORD *)*i;
  }
  if ( v9 )
  {
    v16 = *((_DWORD *)v9 + 54);
    v17 = *v6;
    switch ( v16 )
    {
      case 3:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v18 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v18 = 827480148;
          *(_QWORD *)(v18 + 8) = Irp;
          *(_QWORD *)(v18 + 16) = v9[29];
          *(_QWORD *)(v18 + 24) = v9;
        }
        *((_DWORD *)v9 + 54) = 10;
        break;
      case 5:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v23 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v23 = 844257364;
          *(_QWORD *)(v23 + 8) = Irp;
          *(_QWORD *)(v23 + 16) = v9[29];
          *(_QWORD *)(v23 + 24) = v9;
        }
        *((_DWORD *)v9 + 54) = 12;
        break;
      case 1:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v24 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v24 = 861034580;
          *(_QWORD *)(v24 + 8) = Irp;
          *(_QWORD *)(v24 + 16) = v9[29];
          *(_QWORD *)(v24 + 24) = v9;
        }
        *((_DWORD *)v9 + 54) = 8;
        break;
      default:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v25 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v25 = 877811796;
          *(_QWORD *)(v25 + 8) = Irp;
          *(_QWORD *)(v25 + 16) = *((int *)v9 + 54);
          *(_QWORD *)(v25 + 24) = v9;
        }
        break;
    }
    v19 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9
      || (v20 = (_QWORD *)v9[1], (_QWORD *)*v20 != v9)
      || (*v20 = v19,
          *(_QWORD *)(v19 + 8) = v20,
          *v9 = 0LL,
          v9[1] = 0LL,
          v21 = (char *)(v9 + 4),
          v22 = (char **)*((_QWORD *)v2 + 561),
          *v22 != v2 + 4480) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v21 = v2 + 4480;
    *((_QWORD *)v21 + 1) = v22;
    *v22 = v21;
    *((_QWORD *)v2 + 561) = v21;
  }
  else if ( *(_QWORD *)(*v6 + 40) )
  {
    v26 = *v6;
    v27 = *(_QWORD *)(v26 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v27 = 894589012;
    *(_QWORD *)(v27 + 8) = Irp;
    *(_QWORD *)(v27 + 16) = Irp->Cancel;
    *(_QWORD *)(v27 + 24) = 0LL;
  }
}
