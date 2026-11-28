/*
 * XREFs of WrapSinkAndAdviseCollection @ 0x1803AD9BC
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18039FF70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x1803A21A0 (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CCollectionSink@@UEAAKXZ @ 0x18009AEE0 (-Release@CCollectionSink@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WrapSinkAndAdviseCollection(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rbx
  DWORD CurrentThreadId; // eax

  *a4 = 0;
  v8 = -2147024882;
  v9 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &CCollectionSink::`vftable';
    *((_QWORD *)v9 + 2) = a3;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v9 + 4) = a2;
    v9[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)a1 + 112LL))(a1, v9, a4);
    CCollectionSink::Release((CCollectionSink *)v9);
  }
  return v8;
}
