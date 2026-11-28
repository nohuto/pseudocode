/*
 * XREFs of sub_1803A0B10 @ 0x1803A0B10
 * Callers:
 *     sub_1803A06F0 @ 0x1803A06F0 (sub_1803A06F0.c)
 *     sub_1803A2140 @ 0x1803A2140 (sub_1803A2140.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039FA88 @ 0x18039FA88 (sub_18039FA88.c)
 */

__int64 __fastcall sub_1803A0B10(__int64 a1, int a2, int *a3, __int64 a4, __int64 a5, int a6, IID *riid, void **ppv)
{
  HRESULT v12; // ebx
  __int64 v13; // rax
  HRESULT v14; // eax
  _QWORD *v15; // rdi

  v12 = -2147467259;
  *ppv = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v13 = sub_1800A0920(*(_QWORD *)(a1 + 56), *a3);
  if ( v13 && (*(_BYTE *)(v13 + 16) & 1) != 0 && *(_DWORD *)(v13 + 64) == a3[1] )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v14 = sub_18039FA88(a1, a3, a4, a5, riid, ppv);
LABEL_12:
        v12 = v14;
      }
    }
    else
    {
      v15 = (_QWORD *)(v13 + 24);
      if ( *(_QWORD *)(v13 + 24) )
        goto LABEL_11;
      if ( a6 )
        v12 = PSCreateMemoryPropertyStore(&stru_1805F4710, (void **)(v13 + 24));
      if ( v12 >= 0 )
      {
LABEL_11:
        v14 = (**(__int64 (__fastcall ***)(_QWORD, IID *, void **))*v15)(*v15, riid, ppv);
        goto LABEL_12;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return (unsigned int)v12;
}
