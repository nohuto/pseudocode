/*
 * XREFs of sub_18006FE70 @ 0x18006FE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006FFE0 @ 0x18006FFE0 (sub_18006FFE0.c)
 *     sub_180070030 @ 0x180070030 (sub_180070030.c)
 *     sub_18007009C @ 0x18007009C (sub_18007009C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006FE70(__int64 a1, void **a2)
{
  unsigned int v4; // eax
  _DWORD *v5; // r8
  HRESULT v6; // ebx
  __int64 v7; // rax
  IStream *v8; // r14
  LPVOID v9; // rax
  void *v10; // rdi
  BYTE *pInit; // [rsp+48h] [rbp+10h]

  *a2 = 0LL;
  v4 = 0;
  v5 = &unk_180609350;
  do
  {
    if ( *v5 == *(_DWORD *)(a1 + 20) )
      break;
    ++v4;
    v5 += 3;
  }
  while ( v4 < 0x15 );
  v6 = sub_18007009C(hInstance);
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&pInit[2 * v7] );
    v8 = SHCreateMemStream(pInit, 2 * (int)v7 + 2);
    if ( v8 )
    {
      v9 = sub_180040F50(0x20uLL);
      if ( v9 )
        v10 = (void *)sub_18006FFE0(v9, *(unsigned int *)(a1 + 20), v8);
      else
        v10 = 0LL;
      if ( v10 )
      {
        v6 = QISearch(v10, &stru_18058F8B8, &iid, a2);
        sub_180070030(v10);
      }
      else
      {
        v6 = -2147024882;
      }
      ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
    }
    else
    {
      v6 = -2147024882;
    }
    LocalFree(pInit);
  }
  return (unsigned int)v6;
}
