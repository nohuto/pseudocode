/*
 * XREFs of ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x180238C3C
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802352F4 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x18023A088 (-_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z.c)
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18023A62C (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D3E8 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C764C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall SHGetItemArrayOfSelection(struct IUnknown *a1, struct IShellItemArray *a2, char a3, _QWORD *a4)
{
  int v8; // edi
  int v9; // eax
  __int64 v10; // rdx
  int v11; // ebx
  int v12; // ebx
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+3Ch] [rbp-14h] BYREF

  *a4 = 0LL;
  v15 = 0;
  if ( !a2 || (int)IShellItemArray_GetEstimatedCount(a2, &v15) < 0 || !v15 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( v8 < 0 )
      goto LABEL_23;
    if ( (a3 & 0x10) != 0
      && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v16) >= 0
      && v16 )
    {
      v10 = 2147483649LL;
    }
    else
    {
      v11 = a3 & 0xF;
      if ( !v11 )
      {
        v8 = -2147467259;
        goto LABEL_23;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
LABEL_6:
        v9 = (*(__int64 (__fastcall **)(void *, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
               ppvOut,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a4);
LABEL_7:
        v8 = v9;
        goto LABEL_23;
      }
      if ( v12 != 1 )
      {
        v8 = -2147024809;
        goto LABEL_23;
      }
      v10 = 2147483650LL;
    }
    v9 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           v10,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a4);
    goto LABEL_7;
  }
  if ( (a3 & 0x20) != 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( v8 < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      return (unsigned int)v8;
    }
    goto LABEL_6;
  }
  if ( (a3 & 0x40) != 0 )
    return (unsigned int)-2147024809;
  else
    return ((unsigned int (__fastcall *)(struct IShellItemArray *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a4);
}
