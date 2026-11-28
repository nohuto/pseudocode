/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800D2CF4
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800D323C (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  __int64 v7; // rax
  _WORD *v8; // rdx
  __int64 v9; // r8
  char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  signed __int64 v13; // r8
  __int16 v14; // r9
  char *v15; // rax
  unsigned int v16; // esi
  struct _WIN32_FIND_DATAW *v17; // rbp
  PVOID v18; // rbx
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
    return 206LL;
  v7 = 0x8000LL;
  v8 = (_WORD *)*((_QWORD *)this + 1);
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  if ( v7 )
    v9 = 0x8000 - v7;
  else
    v9 = 0LL;
  if ( v7 )
  {
    v10 = (char *)(*((_QWORD *)this + 1) + 2 * v9);
    v11 = 0x8000 - v9;
    if ( 0x8000 != v9 )
    {
      v12 = 2147483646LL;
      v13 = (char *)L"\\*" - v10;
      do
      {
        if ( !v12 )
          break;
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
          break;
        *(_WORD *)v10 = v14;
        --v12;
        v10 += 2;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 2;
    if ( v11 )
      v15 = v10;
    *(_WORD *)v15 = 0;
  }
  *((_QWORD *)this + 2) += 2LL;
  v20 = -1LL;
  v16 = 14;
  P = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x250, &P);
  v17 = (struct _WIN32_FIND_DATAW *)P;
  v18 = P;
  if ( P )
    v16 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, PVOID))this + 7))(
            *((_QWORD *)this + 6),
            *((_QWORD *)this + 1),
            &v20,
            P);
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( !v16 )
  {
    v18 = 0LL;
    *a2 = (void *)v20;
    *a3 = v17;
  }
  Common::GlobalHeap::Free(v18);
  return v16;
}
