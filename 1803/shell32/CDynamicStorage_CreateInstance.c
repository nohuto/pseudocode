/*
 * XREFs of CDynamicStorage_CreateInstance @ 0x18030F030
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x18030E900 (-Release@CDynamicStorage@@UEAAKXZ.c)
 */

__int64 __fastcall CDynamicStorage_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  HDPA v8; // rax

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x40);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 6) = 1;
      *v6 = &CDynamicStorage::`vftable'{for `IStorage'};
      v6[1] = &CDynamicStorage::`vftable'{for `IDynamicStorage'};
      v6[2] = &CDynamicStorage::`vftable'{for `IPersistStorage'};
      v6[4] = 0LL;
      v6[5] = 0LL;
      v6[6] = 0LL;
      v6[7] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = g_pfn_DPA_Create(10);
      v7[4] = v8;
      v5 = v8 == 0LL ? 0x8007000E : 0;
      if ( v8 )
        v5 = QISearch(v7, &stru_180507340, a2, a3);
      CDynamicStorage::Release((CDynamicStorage *)v7);
    }
  }
  return v5;
}
