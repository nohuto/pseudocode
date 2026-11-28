/*
 * XREFs of ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x180508220
 * Callers:
 *     ?_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PEAUIObjectArray@@@Z @ 0x1805047E8 (-_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV-$CCoSimpleArray@V-$CComPtr@UISearchTypeAh.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CRichTypeAheadResult@@AEAA@XZ @ 0x180507E50 (--0CRichTypeAheadResult@@AEAA@XZ.c)
 *     ?Release@CRichTypeAheadResult@@UEAAKXZ @ 0x1805080E0 (-Release@CRichTypeAheadResult@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRichTypeAheadResult::s_CreateInstance(struct ITextTypeAheadResult *a1, struct _GUID *a2, void **a3)
{
  void *v5; // rax
  CRichTypeAheadResult *v6; // rdi
  HRESULT v7; // ebx
  LPVOID *v8; // rsi
  __int64 (__fastcall *v9)(struct ITextTypeAheadResult *, LPVOID *); // rbx
  LPVOID v10; // rbx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  pv = a2;
  v5 = operator new(0xA0uLL);
  pv = v5;
  if ( v5 )
    v6 = CRichTypeAheadResult::CRichTypeAheadResult((CRichTypeAheadResult *)v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v8 = (LPVOID *)((char *)v6 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6 + 24);
    pv = 0LL;
    v9 = *(__int64 (__fastcall **)(struct ITextTypeAheadResult *, LPVOID *))(*(_QWORD *)a1 + 24LL);
    CoTaskMemFree(0LL);
    v7 = v9(a1, &pv);
    if ( v7 >= 0 )
    {
      v10 = pv;
      pv = 0LL;
      if ( *v8 )
        CoTaskMemFree(*v8);
      *v8 = v10;
      *((_QWORD *)v6 + 5) = -1LL;
      *((_QWORD *)v6 + 4) = -1LL;
      v7 = (*(__int64 (__fastcall **)(struct ITextTypeAheadResult *, __int64))(*(_QWORD *)a1 + 32LL))(
             a1,
             (__int64)v6 + 16);
      if ( v7 >= 0 )
        v7 = QISearch(v6, &stru_1805AF420, &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, a3);
    }
    CRichTypeAheadResult::Release(v6);
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
