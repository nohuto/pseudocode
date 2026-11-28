/*
 * XREFs of USBPORT_GetResources @ 0x1C00208B4
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C00207B0 (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORT_GetResources(__int64 a1, __int64 a2, _DWORD *a3)
{
  ULONG_PTR v3; // r14
  _BYTE *v7; // r13
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rdx
  int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 i; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  _BYTE *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  bool v22; // zf
  __int64 result; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  __int16 v26; // r14
  __int64 v27; // rax
  int v28; // r14d
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_DWORD *)(v3 + 1320);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1397051975;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = a2;
  }
  memset(a3, 0, 0xE0uLL);
  *((_QWORD *)a3 + 22) = a1;
  *((_QWORD *)a3 + 23) = *(_QWORD *)(v3 + 1024);
  *((_QWORD *)a3 + 24) = *(_QWORD *)(v3 + 1032);
  *((_BYTE *)a3 + 200) = *(_BYTE *)(v3 + 1360);
  if ( (v11 & 0x100) != 0 )
    goto LABEL_28;
  if ( !a2 )
  {
    result = 3221225626LL;
    goto LABEL_29;
  }
  v13 = *(_QWORD *)(a1 + 64);
  v14 = a2 + 12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1936028263;
    *(_QWORD *)(v15 + 8) = *(unsigned int *)(a2 + 16);
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = v14;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 16); i = (unsigned int)(i + 1) )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_QWORD *)(v18 + 8) = (unsigned int)i;
      *(_DWORD *)v18 = 1416848754;
      *(_QWORD *)(v18 + 16) = *(unsigned __int8 *)(v14 + 20LL * (unsigned int)i + 8);
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    v19 = (_BYTE *)(v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2));
    switch ( *v19 )
    {
      case 1:
        if ( !v8 )
          v8 = v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2);
        break;
      case 2:
        if ( !v9 )
          v9 = v14 + 4 * ((unsigned int)i + 4LL * (unsigned int)i + 2);
        break;
      case 3:
        if ( v7 )
          v19 = v7;
        v7 = v19;
        break;
    }
  }
  if ( (v11 & 2) != 0 && (v11 & 4) != 0 )
  {
    result = 3221225473LL;
    goto LABEL_29;
  }
  if ( v8 && (v11 & 2) != 0 )
  {
    v26 = *(_WORD *)(v8 + 2);
    v27 = *(_QWORD *)(v8 + 4);
    a3[12] = *(_DWORD *)(v8 + 12);
    v28 = v26 & 1;
    if ( !v28 )
      v27 = MmMapIoSpaceEx(v27, *(unsigned int *)(v8 + 12), 516LL, i);
    *((_QWORD *)a3 + 5) = v27;
    if ( !v27 )
    {
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v29 + 40) )
      {
        v30 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_QWORD *)(v30 + 24) = -1LL;
        *(_DWORD *)v30 = 1869180230;
        *(_QWORD *)(v30 + 8) = 0LL;
        *(_QWORD *)(v30 + 16) = 0LL;
      }
      result = 3221225626LL;
      goto LABEL_29;
    }
    if ( v28 )
      *a3 |= 1u;
    else
      *a3 |= 2u;
  }
  if ( !v7 || (v11 & 4) == 0 )
  {
LABEL_25:
    if ( v9 && (v11 & 1) != 0 )
    {
      *a3 |= 4u;
      *((_QWORD *)a3 + 2) = *(_QWORD *)(v9 + 12);
      *((_BYTE *)a3 + 12) = *(_BYTE *)(v9 + 4);
      a3[2] = *(_DWORD *)(v9 + 8);
      *((_BYTE *)a3 + 24) = 0;
      *((_QWORD *)a3 + 4) = 0LL;
      v22 = *(_BYTE *)(v9 + 1) == 3;
      a3[7] = 0;
      *((_BYTE *)a3 + 24) = v22;
      a3[7] = *(_WORD *)(v9 + 2) == 1;
    }
LABEL_28:
    result = 0LL;
    goto LABEL_29;
  }
  v20 = *(_QWORD *)(v7 + 4);
  a3[12] = *((_DWORD *)v7 + 3);
  v21 = MmMapIoSpaceEx(v20, *((unsigned int *)v7 + 3), 516LL, i);
  *((_QWORD *)a3 + 5) = v21;
  if ( v21 )
  {
    *a3 |= 8u;
    goto LABEL_25;
  }
  v31 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v31 + 40) )
  {
    v32 = *(_QWORD *)(v31 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
    *(_QWORD *)(v32 + 24) = -1LL;
    *(_DWORD *)v32 = 1919774022;
    *(_QWORD *)(v32 + 8) = 0LL;
    *(_QWORD *)(v32 + 16) = 0LL;
  }
  result = 3221225587LL;
LABEL_29:
  v24 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 1683182151;
    *(_QWORD *)(v25 + 8) = 0LL;
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = (int)result;
  }
  return result;
}
