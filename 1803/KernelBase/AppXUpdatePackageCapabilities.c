/*
 * XREFs of AppXUpdatePackageCapabilities @ 0x1800D2670
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003E9C4 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003F798 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800D5C50 (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 */

__int64 __fastcall AppXUpdatePackageCapabilities(
        void *a1,
        unsigned __int16 *a2,
        struct _SID_AND_ATTRIBUTES *a3,
        unsigned int a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  PVOID *v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // rdx
  PVOID v14; // rcx
  HKEY v15; // rcx
  _BYTE v16[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v7 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16B,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  P = 0LL;
  v10 = AppXMiniRepository::Open(a1, 1, (struct AppXMiniRepository **)&P);
  v11 = (PVOID *)P;
  v12 = v10;
  if ( v10 >= 0 )
  {
    v10 = AppXMiniRepository::SetCapabilities(
            (AppXMiniRepository *)P,
            (const struct Common::COMMON_STRING *)v16,
            a3,
            a4);
    v12 = v10;
    if ( v10 >= 0 )
    {
      v12 = 0;
      goto LABEL_11;
    }
    v13 = 371LL;
  }
  else
  {
    v13 = 367LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v10);
LABEL_11:
  if ( v11 )
  {
    Common::GlobalHeap::Free(v11[1]);
    v14 = v11[3];
    v11[1] = 0LL;
    Common::GlobalHeap::Free(v14);
    v15 = (HKEY)*v11;
    v11[3] = 0LL;
    *((_DWORD *)v11 + 4) = 0;
    if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v15);
    Common::GlobalHeap::Free(v11);
  }
  return v12;
}
