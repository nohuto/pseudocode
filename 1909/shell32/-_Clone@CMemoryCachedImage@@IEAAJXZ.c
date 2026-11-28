/*
 * XREFs of ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1804B9958
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800C5020 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C51F0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::_Clone(CMemoryCachedImage *this)
{
  _QWORD *v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  CMemoryCachedImage *v5; // rcx
  __int64 v6; // r8
  __int128 v7; // xmm1
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rax

  v2 = operator new((DirectUI *)0x270, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0;
  if ( v2 )
  {
    v2[1] = 0LL;
    *v2 = &CMemoryCachedImage::`vftable';
    v2[3] = 0LL;
    v2[4] = 0LL;
    *(_QWORD *)((char *)v2 + 564) = 0LL;
    v2[72] = 0LL;
    *((_BYTE *)v2 + 584) = 0;
    v2[74] = 0LL;
    v2[75] = 0LL;
    *((_WORD *)v2 + 304) = 0;
    *(_QWORD *)((char *)v2 + 612) = 0LL;
    *((_WORD *)v2 + 20) = 0;
    *((_DWORD *)v2 + 140) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *((_QWORD *)this + 72) = v2;
  if ( v2 )
  {
    v4 = 4LL;
    v5 = this;
    v6 = 128LL;
    do
    {
      *(_OWORD *)v2 = *(_OWORD *)v5;
      *((_OWORD *)v2 + 1) = *((_OWORD *)v5 + 1);
      *((_OWORD *)v2 + 2) = *((_OWORD *)v5 + 2);
      *((_OWORD *)v2 + 3) = *((_OWORD *)v5 + 3);
      *((_OWORD *)v2 + 4) = *((_OWORD *)v5 + 4);
      *((_OWORD *)v2 + 5) = *((_OWORD *)v5 + 5);
      *((_OWORD *)v2 + 6) = *((_OWORD *)v5 + 6);
      v2 += 16;
      v7 = *((_OWORD *)v5 + 7);
      v5 = (CMemoryCachedImage *)((char *)v5 + 128);
      *((_OWORD *)v2 - 1) = v7;
      --v4;
    }
    while ( v4 );
    *(_OWORD *)v2 = *(_OWORD *)v5;
    *((_OWORD *)v2 + 1) = *((_OWORD *)v5 + 1);
    *((_OWORD *)v2 + 2) = *((_OWORD *)v5 + 2);
    *((_OWORD *)v2 + 3) = *((_OWORD *)v5 + 3);
    *((_OWORD *)v2 + 4) = *((_OWORD *)v5 + 4);
    *((_OWORD *)v2 + 5) = *((_OWORD *)v5 + 5);
    *((_OWORD *)v2 + 6) = *((_OWORD *)v5 + 6);
    v8 = *((_QWORD *)this + 3);
    if ( v8 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(v8, 0LL, 128LL);
    v9 = *((_QWORD *)this + 2);
    if ( v9 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v4, v6);
    v10 = *((_QWORD *)this + 4);
    if ( v10 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, v4, v6);
    v11 = *((_QWORD *)this + 1);
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 8LL))(v11, v4, v6);
    v12 = (volatile signed __int32 *)*((_QWORD *)this + 75);
    if ( v12 )
      _InterlockedIncrement(v12);
    *(_QWORD *)(*((_QWORD *)this + 72) + 576LL) = 0LL;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
