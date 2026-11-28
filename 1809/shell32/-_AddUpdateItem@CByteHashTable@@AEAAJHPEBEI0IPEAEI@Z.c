/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18005B428
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800165B8 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18005BB70 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18005C128 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x18007EC58 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x18021340C (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1802134E8 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z @ 0x1802176C4 (-SetPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x18025E248 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180466C0C (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180469178 (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18005C624 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800B6718 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        int *a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // rbp
  signed int ValueWorker; // ebx
  unsigned __int64 v13; // rdx
  unsigned int i; // r8d
  int v15; // ecx
  unsigned int v16; // r14d
  __int64 *v17; // rsi
  _QWORD *v18; // rax
  _QWORD *v19; // rsi
  BOOL v21; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = (unsigned int)a4;
  ValueWorker = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    ValueWorker = -2147467259;
    if ( *(_QWORD *)this )
    {
      v16 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(
              a3,
              (unsigned int)a4,
              *((unsigned int *)this + 3));
    }
    else
    {
      v13 = 0LL;
      for ( i = 314159269; v13 < (unsigned int)a4; i ^= (i >> 2) + 2080 * i + v15 )
        v15 = a3[v13++];
      v16 = (i & 0x7FFFFFFF) % *((_DWORD *)this + 3);
    }
    v17 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v16);
    if ( !v17 )
      goto LABEL_8;
    do
    {
      v21 = v9 == *((_DWORD *)v17 + 2);
      if ( (_DWORD)v9 == *((_DWORD *)v17 + 2) )
      {
        if ( !memcmp_0(a3, (char *)v17 + *((unsigned int *)this + 8), v9) )
          break;
        v21 = 0;
      }
      if ( v21 )
        break;
      v17 = (__int64 *)*v17;
    }
    while ( v17 );
    if ( v17 )
    {
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v17,
                        0LL,
                        a4,
                        0LL,
                        Size);
        if ( ValueWorker >= 0 )
        {
          ValueWorker = *((_DWORD *)this + 6) != a6 ? 0x80004005 : 0;
          if ( a6 == *((_DWORD *)this + 6) )
            memcpy_0((char *)v17 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
        }
      }
    }
    else
    {
LABEL_8:
      if ( a6 == *((_DWORD *)this + 6) && v16 < *((_DWORD *)this + 3) )
      {
        v18 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v19 = v18;
        if ( v18 )
        {
          *((_DWORD *)v18 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v18 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v19 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v19 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v16);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v16) = v19;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
