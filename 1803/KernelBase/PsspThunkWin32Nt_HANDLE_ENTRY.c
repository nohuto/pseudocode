/*
 * XREFs of PsspThunkWin32Nt_HANDLE_ENTRY @ 0x180074CA0
 * Callers:
 *     PssWalkSnapshot @ 0x180074A30 (PssWalkSnapshot.c)
 * Callees:
 *     PsspMapNtPriorityToWin32 @ 0x180074F64 (PsspMapNtPriorityToWin32.c)
 */

__int64 __fastcall PsspThunkWin32Nt_HANDLE_ENTRY(__int64 a1, unsigned int *a2)
{
  int v2; // r9d
  _DWORD *v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // r10
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r10
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r10
  int v19; // eax
  _DWORD *v20; // r8
  _DWORD *v21; // r10

  v2 = 0;
  *(_QWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 8) = *((unsigned __int8 *)a2 + 4);
  *(_DWORD *)(a1 + 12) = *((unsigned __int8 *)a2 + 5);
  *(_QWORD *)(a1 + 16) = *((_QWORD *)a2 + 1);
  v4 = (_DWORD *)*((_QWORD *)a2 + 6);
  if ( v4 )
  {
    *(_DWORD *)(a1 + 24) = *v4;
    *(_DWORD *)(a1 + 28) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL);
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 8LL);
    *(_DWORD *)(a1 + 36) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 12LL);
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 16LL);
    *(_DWORD *)(a1 + 44) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 20LL);
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(*((_QWORD *)a2 + 6) + 48LL);
  }
  *(_WORD *)(a1 + 56) = *((_WORD *)a2 + 8);
  *(_QWORD *)(a1 + 64) = *((_QWORD *)a2 + 3);
  *(_WORD *)(a1 + 72) = *((_WORD *)a2 + 16);
  result = *((_QWORD *)a2 + 5);
  *(_QWORD *)(a1 + 80) = result;
  switch ( *((_BYTE *)a2 + 5) )
  {
    case 1:
      v18 = *((_QWORD *)a2 + 8);
      if ( v18 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)(v18 + 8);
        *(_QWORD *)(a1 + 96) = *(_QWORD *)(v18 + 16);
        *(_QWORD *)(a1 + 104) = *(_QWORD *)(v18 + 24);
        v19 = PsspMapNtPriorityToWin32(*(unsigned int *)(v18 + 32), a2, a1);
        v20[28] = v19;
        v20[29] = v21[10];
        v20[30] = v21[12];
        result = (unsigned int)v21[14];
        v20[31] = result;
      }
      break;
    case 2:
      v7 = *((_QWORD *)a2 + 8);
      if ( v7 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)v7;
        *(_QWORD *)(a1 + 96) = *(_QWORD *)(v7 + 8);
        *(_DWORD *)(a1 + 104) = *(_DWORD *)(v7 + 16);
        *(_DWORD *)(a1 + 108) = *(_DWORD *)(v7 + 24);
        *(_QWORD *)(a1 + 112) = *(_QWORD *)(v7 + 32);
        v8 = PsspMapNtPriorityToWin32(*(unsigned int *)(v7 + 40), a2, a1);
        *(_DWORD *)(v9 + 120) = v8;
        v12 = PsspMapNtPriorityToWin32(*(unsigned int *)(v10 + 44), v11, v9);
        *(_DWORD *)(v13 + 124) = v12;
        result = *(_QWORD *)(v14 + 48);
        *(_QWORD *)(v13 + 128) = result;
      }
      break;
    case 3:
      v17 = *((_QWORD *)a2 + 8);
      if ( v17 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)v17;
        LOBYTE(v2) = *(_BYTE *)(v17 + 5) != 0;
        *(_DWORD *)(a1 + 92) = v2;
        *(_DWORD *)(a1 + 96) = *(_DWORD *)(v17 + 8);
        result = *(unsigned int *)(v17 + 16);
        *(_DWORD *)(a1 + 100) = result;
      }
      break;
    case 4:
      v6 = *((_QWORD *)a2 + 8);
      if ( v6 )
      {
        result = **((_DWORD **)a2 + 8) == 0;
        *(_DWORD *)(a1 + 88) = result;
        LOBYTE(v2) = *(_DWORD *)(v6 + 4) != 0;
        *(_DWORD *)(a1 + 92) = v2;
      }
      break;
    case 5:
      v15 = *((_QWORD *)a2 + 8);
      if ( v15 )
      {
        *(_QWORD *)(a1 + 88) = *(_QWORD *)v15;
        *(_DWORD *)(a1 + 96) = *(_DWORD *)(v15 + 8);
        result = *(_QWORD *)(v15 + 16);
        *(_QWORD *)(a1 + 104) = result;
      }
      break;
    case 6:
      v16 = (_DWORD *)*((_QWORD *)a2 + 8);
      if ( v16 )
      {
        *(_DWORD *)(a1 + 88) = *v16;
        result = (unsigned int)v16[1];
        *(_DWORD *)(a1 + 92) = result;
      }
      break;
  }
  return result;
}
