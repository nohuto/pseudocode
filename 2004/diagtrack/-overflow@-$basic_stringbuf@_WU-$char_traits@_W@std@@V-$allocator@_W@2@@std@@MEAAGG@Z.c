/*
 * XREFs of ?overflow@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGG@Z @ 0x1800A6C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x1800A72F0 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

__int64 __fastcall std::wstringbuf::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  void *v12; // r15
  const struct std::nothrow_t *v13; // r12
  char *v14; // r14
  __int64 v15; // rcx
  char *v16; // rbx
  __int64 v17; // rax
  char *v18; // r9
  char *v19; // r8
  int v20; // eax

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFLL;
  if ( a2 == 0xFFFF )
    return 0LL;
  v5 = std::wstreambuf::pptr();
  v6 = std::wstreambuf::epptr(a1);
  v7 = 0LL;
  v8 = v6;
  if ( v5 && v5 < v6 )
  {
    *(_WORD *)std::wstreambuf::_Pninc(a1) = a2;
    *(_QWORD *)(a1 + 104) = v5 + 2;
  }
  else
  {
    v9 = std::wstreambuf::eback(a1);
    v11 = 32LL;
    v12 = (void *)v9;
    if ( v5 )
    {
      v7 = (__int64)(v8 - v9) >> 1;
      if ( v7 >= 0x20 )
      {
        if ( v7 >= 0x3FFFFFFF )
        {
          v11 = 0x7FFFFFFFLL;
          if ( v7 >= 0x7FFFFFFF )
            return 0xFFFFLL;
        }
        else
        {
          v11 = 2 * v7;
        }
      }
    }
    v13 = (const struct std::nothrow_t *)(2 * v7);
    v14 = (char *)std::allocator<wchar_t>::allocate(v10, v11);
    memcpy_0(v14, v12, 2 * v7);
    *(_QWORD *)(a1 + 104) = &v14[2 * v7 + 2];
    std::wstreambuf::setp(a1, v14, &v14[2 * v7], &v14[2 * v11]);
    v15 = a1;
    if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
    {
      v18 = v14;
      v19 = 0LL;
    }
    else
    {
      v16 = *(char **)(a1 + 104);
      v17 = std::wstreambuf::gptr(a1);
      v18 = v16;
      v15 = a1;
      v19 = &v14[2 * ((v17 - (__int64)v12) >> 1)];
    }
    std::wstreambuf::setg(v15, v14, v19, v18);
    v20 = *(_DWORD *)(a1 + 112);
    if ( (v20 & 1) != 0 )
    {
      std::_Deallocate<16,0>((char *)v12, v13);
      v20 = *(_DWORD *)(a1 + 112);
    }
    *(_DWORD *)(a1 + 112) = v20 | 1;
    *(_WORD *)std::wstreambuf::_Pninc(a1) = a2;
  }
  return a2;
}
