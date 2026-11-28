/*
 * XREFs of LfsUpdateLfcbFromNoRestart @ 0x1C0155754
 * Callers:
 *     LfsRestartLogFile @ 0x1C0153EFC (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateLfcbFromNoRestart(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7)
{
  int i; // ecx
  int v10; // r9d
  int v11; // ecx
  int v12; // r9d
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // r8d
  unsigned int v17; // edx
  __int64 v18; // rdx
  int v19; // eax
  unsigned __int64 v20; // rdx
  unsigned int v21; // ecx
  int v22; // eax
  int v23; // ecx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = a2;
  for ( i = 0; a2; a2 >>= 1 )
    ++i;
  v10 = *(_DWORD *)(a1 + 428);
  v11 = i - 3;
  *(_QWORD *)(a1 + 272) = 0LL;
  v12 = v10 | 0x24;
  v13 = (a3 >> v11) + 2;
  *(_DWORD *)(a1 + 124) = v11;
  *(_QWORD *)(a1 + 104) = v13;
  *(_DWORD *)(a1 + 428) = v12;
  *(_DWORD *)(a1 + 120) = 64 - v11;
  v14 = v13 + 1;
  v15 = v13 << v11;
  *(_QWORD *)(a1 + 112) = v14;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 264) = v15;
  *(_QWORD *)(a1 + 352) = v15;
  *(_QWORD *)(a1 + 344) = v15;
  *(_QWORD *)(a1 + 280) = v15;
  if ( a6 )
  {
    v12 |= 1u;
    *(_DWORD *)(a1 + 428) = v12;
  }
  v16 = *(_DWORD *)(a1 + 40);
  if ( a7 )
  {
    v12 |= 2u;
    *(_DWORD *)(a1 + 428) = v12;
  }
  else
  {
    *(_DWORD *)(a1 + 192) = v16;
  }
  v17 = (*(unsigned __int16 *)(a1 + 420) + 7 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
  *(_DWORD *)(a1 + 80) = v17;
  v18 = v16 - v17;
  *(_WORD *)(a1 + 96) = 48;
  *(_QWORD *)(a1 + 88) = v18;
  if ( (v12 & 8) != 0 )
  {
    LODWORD(v18) = v18 - 48;
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v16);
  }
  *(_DWORD *)(a1 + 408) = v18;
  v19 = *(unsigned __int16 *)(a1 + 418);
  v20 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 376) = v20;
  *(_WORD *)(a1 + 216) = 64;
  v21 = (2 * v19 + 37) & 0xFFFFFFF8;
  v22 = v16 - v21;
  *(_DWORD *)(a1 + 76) = v21;
  v23 = *(_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 84) = v22;
  *(_WORD *)(a1 + 256) = a4;
  v24 = v20 >> v23;
  v25 = *(unsigned int *)(a1 + 408);
  *(_DWORD *)(a1 + 236) = 160 * a4 + 64;
  *(_DWORD *)(a1 + 488) = a5;
  v26 = v24 * v25;
  result = v24 * *(unsigned int *)(a1 + 88);
  *(_QWORD *)(a1 + 392) = v26;
  *(_QWORD *)(a1 + 400) = v26;
  *(_QWORD *)(a1 + 368) = result;
  return result;
}
