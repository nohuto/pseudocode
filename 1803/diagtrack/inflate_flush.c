/*
 * XREFs of inflate_flush @ 0x18018C6E8
 * Callers:
 *     inflate_blocks @ 0x18018BC6C (inflate_blocks.c)
 *     inflate_codes @ 0x18018CF14 (inflate_codes.c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall inflate_flush(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r14
  unsigned int v4; // ebp
  unsigned __int64 v5; // rax
  char *v7; // r15
  unsigned int v9; // ecx
  unsigned int v10; // eax
  size_t v11; // rbx
  __int64 (__fastcall *v12)(_QWORD, char *, _QWORD); // rax
  int v13; // eax
  char *v14; // rdx
  char *v15; // rax
  char *v16; // r15
  char *v17; // rax
  char *v18; // r14
  unsigned int v19; // eax
  unsigned int v20; // ecx
  size_t v21; // rbx
  __int64 (__fastcall *v22)(_QWORD, char *, _QWORD); // rax
  int v23; // eax

  v3 = *(char **)(a1 + 80);
  v4 = a3;
  v5 = *(_QWORD *)(a1 + 88);
  v7 = *(char **)(a2 + 16);
  if ( (unsigned __int64)v3 > v5 )
    v5 = *(_QWORD *)(a1 + 72);
  v9 = *(_DWORD *)(a2 + 24);
  v10 = v5 - (_DWORD)v3;
  v11 = v9;
  if ( v10 <= v9 )
    v11 = v10;
  if ( (_DWORD)v11 && a3 == -5 )
    v4 = 0;
  *(_DWORD *)(a2 + 28) += v11;
  *(_DWORD *)(a2 + 24) = v9 - v11;
  v12 = *(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 96);
  if ( v12 )
  {
    v13 = v12(*(unsigned int *)(a1 + 104), v3, (unsigned int)v11);
    *(_DWORD *)(a1 + 104) = v13;
    *(_DWORD *)(a2 + 76) = v13;
  }
  memcpy_0(v7, v3, v11);
  v14 = *(char **)(a1 + 72);
  v15 = &v3[v11];
  v16 = &v7[v11];
  if ( &v3[v11] == v14 )
  {
    v17 = *(char **)(a1 + 88);
    v18 = *(char **)(a1 + 64);
    if ( v17 == v14 )
    {
      *(_QWORD *)(a1 + 88) = v18;
      LODWORD(v17) = (_DWORD)v18;
    }
    v19 = (_DWORD)v17 - (_DWORD)v18;
    v20 = *(_DWORD *)(a2 + 24);
    v21 = v20;
    if ( v19 <= v20 )
      v21 = v19;
    if ( (_DWORD)v21 && v4 == -5 )
      v4 = 0;
    *(_DWORD *)(a2 + 28) += v21;
    *(_DWORD *)(a2 + 24) = v20 - v21;
    v22 = *(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 96);
    if ( v22 )
    {
      v23 = v22(*(unsigned int *)(a1 + 104), v18, (unsigned int)v21);
      *(_DWORD *)(a1 + 104) = v23;
      *(_DWORD *)(a2 + 76) = v23;
    }
    memcpy_0(v16, v18, v21);
    v16 += v21;
    v15 = &v18[v21];
  }
  *(_QWORD *)(a2 + 16) = v16;
  *(_QWORD *)(a1 + 80) = v15;
  return v4;
}
