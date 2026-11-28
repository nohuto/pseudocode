/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18056A75C
 * Callers:
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18056A660 (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801EEAC0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  wchar_t **v4; // rsi
  unsigned int v5; // esi
  struct ICondition **v6; // rdi
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v9; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v10; // [rsp+70h] [rbp-90h]
  struct ICondition *v11[20]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v12[8]; // [rsp+120h] [rbp+20h] BYREF

  *a1 = 0LL;
  v2 = CoCreateInstance(
         &GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
         0LL,
         1u,
         &GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
         &ppv);
  if ( v2 >= 0 )
  {
    memset_0(v11, 0, 0x98uLL);
    v3 = 0;
    v4 = off_1805DE0D0;
    while ( v2 >= 0 )
    {
      v2 = StringCchPrintfW(v12, 8LL, L"%s%s", L"*", *v4);
      if ( v2 >= 0 )
      {
        v9 = 31;
        v10 = v12;
        v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L"System.FileName",
               11LL);
      }
      ++v3;
      ++v4;
      if ( v3 >= 0x13 )
      {
        if ( v2 >= 0 )
          v2 = SHCombineMultipleConditions(1u, v11, 0x13u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)a1);
        break;
      }
    }
    v5 = 0;
    v6 = v11;
    do
    {
      if ( *v6 )
        ((void (__fastcall *)(struct ICondition *))(*v6)->lpVtbl->Release)(*v6);
      ++v5;
      ++v6;
    }
    while ( v5 < 0x13 );
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
