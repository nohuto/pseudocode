/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x18014C700
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C95C (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18012CF08 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x18013D8BC (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x180144908 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18014DC78 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        int a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int v8; // edi
  struct _ITEMIDLIST_RELATIVE *v9; // rsi
  const struct _HIDDENITEMID *v10; // rax
  unsigned __int16 v11; // r15
  rsize_t v12; // r14
  char *v13; // rbx
  void *v14; // rcx
  struct _ITEMIDLIST_RELATIVE *v16; // r14
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  LPVOID v18; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  void *Destination; // [rsp+38h] [rbp-18h] BYREF
  struct _ITEMIDLIST_RELATIVE *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 Source; // [rsp+A0h] [rbp+50h] BYREF
  __int16 v23; // [rsp+A2h] [rbp+52h]
  int v24; // [rsp+A4h] [rbp+54h]
  rsize_t SourceSize; // [rsp+A8h] [rbp+58h] BYREF

  v21[1] = (struct _ITEMIDLIST_RELATIVE *)-2LL;
  *a4 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v8 = (**a3)(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v19);
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, rsize_t *))(*(_QWORD *)v19 + 40LL))(v19, &v18, &SourceSize);
    if ( v8 >= 0 )
    {
      pv = 0LL;
      v8 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pv);
      v9 = (struct _ITEMIDLIST_RELATIVE *)pv;
      if ( v8 >= 0 )
      {
        v10 = ILFindHiddenIDOn((const ITEMIDLIST *)pv, a1);
        if ( v10 )
          *((_DWORD *)v10 + 1) = -1091633152;
        if ( (unsigned int)SourceSize <= 0xFFFF )
        {
          v8 = UShortAdd(8u, SourceSize, &Source);
          if ( v8 >= 0 )
          {
            v11 = Source;
            v12 = Source;
            v13 = 0LL;
            Destination = 0LL;
            if ( is_mul_ok(Source, 1uLL) )
            {
              v8 = CTCoAllocPolicy::Alloc((void *)1, 1, Source, &Destination);
              v13 = (char *)Destination;
              if ( v8 >= 0 )
              {
                Source = v11;
                v23 = 0;
                v24 = a1;
                memcpy_s(Destination, v12, &Source, 8uLL);
                memcpy_s(v13 + 8, v12 - 8, v18, (unsigned int)SourceSize);
                pv = 0LL;
                v16 = v9;
                v21[0] = v9;
                if ( v9 && *(_WORD *)v9 )
                {
                  ILCloneWithHiddenID((const ITEMIDLIST *)v9, (const struct _HIDDENITEMID *)v13, v21);
                  ILFree((LPITEMIDLIST)v9);
                  v16 = v21[0];
                }
                CoTaskMemFree(0LL);
                v9 = v16;
                if ( v16 )
                {
                  v8 = 0;
                  v9 = 0LL;
                  *a4 = v16;
                }
                else
                {
                  v8 = -2147024882;
                }
              }
            }
            else
            {
              v8 = -2147024362;
            }
            CoTaskMemFree(v13);
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      CoTaskMemFree(v9);
    }
    v14 = v18;
    v18 = 0LL;
    CoTaskMemFree(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v8;
}
