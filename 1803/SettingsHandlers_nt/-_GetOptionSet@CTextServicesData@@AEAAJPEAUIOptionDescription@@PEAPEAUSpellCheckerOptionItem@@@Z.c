/*
 * XREFs of ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x18016EFCC
 * Callers:
 *     ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x18016EA54 (-_BuildSpellingOptions@CTextServicesData@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18016E8BC (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x18016EE34 (-_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV-$CCoSimpleArray@V-$NativeStrin.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTextServicesData::_GetOptionSet(
        CTextServicesData *this,
        struct IOptionDescription *a2,
        struct SpellCheckerOptionItem **a3)
{
  CTextServicesData *v5; // rax
  struct SpellCheckerOptionItem *v6; // rdi
  signed int v7; // ebx
  __int64 v8; // rcx
  CTextServicesData *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = this;
  *a3 = 0LL;
  v5 = (CTextServicesData *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v10 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x78uLL);
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 11) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6 + 48);
    *((_QWORD *)v6 + 7) = -1LL;
    *((_QWORD *)v6 + 8) = -1LL;
    v7 = (*(__int64 (__fastcall **)(struct IOptionDescription *, _QWORD *))(*(_QWORD *)a2 + 32LL))(a2, (_QWORD *)v6 + 6);
    if ( v7 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6 + 24);
      *((_QWORD *)v6 + 4) = -1LL;
      *((_QWORD *)v6 + 5) = -1LL;
      v7 = (*(__int64 (__fastcall **)(struct IOptionDescription *, _QWORD *))(*(_QWORD *)a2 + 40LL))(
             a2,
             (_QWORD *)v6 + 3);
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        v7 = (*(__int64 (__fastcall **)(struct IOptionDescription *, CTextServicesData **))(*(_QWORD *)a2 + 48LL))(
               a2,
               &v10);
        if ( v7 >= 0 )
        {
          v7 = CTextServicesData::_EnumStringToArray(v8, (__int64)v10, (_QWORD *)v6 + 9);
          if ( v7 >= 0 )
          {
            *((_QWORD *)v6 + 13) = *((_QWORD *)v6 + 10);
            *a3 = v6;
            v6 = 0LL;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
    }
    if ( v6 )
      SpellCheckerOptionItem::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v7;
}
