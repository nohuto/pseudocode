/*
 * XREFs of CDynamicStorageEnum_CreateInstance @ 0x1803AACC4
 * Callers:
 *     ?EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x1803A9E10 (-EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 *     ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x1803A9E50 (-EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1803AA640 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CDynamicStorageEnum_CreateInstance(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v7; // edi
  _QWORD *v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x20uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 5) = 0;
    *v8 = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
    v8[1] = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
    *((_DWORD *)v8 + 4) = 1;
    v8[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(v9, &stru_1805AE130, a3, a4);
    CDynamicStorageEnum::Release((CDynamicStorageEnum *)v9);
  }
  return v7;
}
