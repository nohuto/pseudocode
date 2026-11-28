/*
 * XREFs of LfsDeallocateLfcb @ 0x1C0137F90
 * Callers:
 *     LfsCloseLogFile @ 0x1C0137BA4 (LfsCloseLogFile.c)
 *     LfsOpenLogFile @ 0x1C015DECC (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C015E27C (LfsRestartLogFile.c)
 *     LfsAllocateLfcb @ 0x1C015F978 (LfsAllocateLfcb.c)
 * Callees:
 *     LfsDeallocateLbcb @ 0x1C00E33BC (LfsDeallocateLbcb.c)
 *     LfsDeallocateRestartArea @ 0x1C00E4D08 (LfsDeallocateRestartArea.c)
 *     LfsCleanupReservedBuffers @ 0x1C024D39C (LfsCleanupReservedBuffers.c)
 */

void __fastcall LfsDeallocateLfcb(char *P, char a2)
{
  _QWORD **v3; // rdi
  _QWORD *v5; // rdx
  void *v6; // rdx
  void *v7; // rcx
  struct _ERESOURCE *v8; // rcx
  _QWORD **v9; // rdi
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  void *v12; // rcx
  struct _MDL *v13; // rcx
  struct _MDL *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  _QWORD *v18; // rax

  v3 = (_QWORD **)(P + 128);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v5[1] != v3 || (v18 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
LABEL_32:
      __fastfail(3u);
    *v3 = v18;
    v18[1] = v3;
    LfsDeallocateLbcb((__int64)P, v5 - 1);
  }
  v6 = (void *)*((_QWORD *)P + 25);
  if ( v6 )
    LfsDeallocateRestartArea((__int64)P, v6);
  v7 = (void *)*((_QWORD *)P + 28);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  if ( a2 )
  {
    v8 = (struct _ERESOURCE *)*((_QWORD *)P + 57);
    if ( v8 )
    {
      ExDeleteResourceLite(v8);
      ExFreePoolWithTag(*((PVOID *)P + 57), 0);
    }
  }
  v9 = (_QWORD **)(P + 440);
  while ( 1 )
  {
    v10 = *v9;
    if ( *v9 == v9 )
      break;
    if ( (_QWORD **)v10[1] != v9 )
      goto LABEL_32;
    v11 = (_QWORD *)*v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
      goto LABEL_32;
    *v9 = v11;
    v11[1] = v9;
    ExFreePoolWithTag(v10, 0);
  }
  v12 = (void *)*((_QWORD *)P + 66);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  v13 = (struct _MDL *)*((_QWORD *)P + 65);
  if ( v13 )
    IoFreeMdl(v13);
  v14 = (struct _MDL *)*((_QWORD *)P + 64);
  if ( v14 )
    IoFreeMdl(v14);
  v15 = (void *)*((_QWORD *)P + 69);
  if ( v15 && v15 != &unk_1C008F6A8 )
  {
    LfsCleanupReservedBuffers();
    ExFreePoolWithTag(*((PVOID *)P + 69), 0);
  }
  v16 = (void *)*((_QWORD *)P + 30);
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  v17 = (void *)*((_QWORD *)P + 79);
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  ExFreePoolWithTag(P, 0);
}
