/*
 * XREFs of AppXLookupPerMachineValue @ 0x1801111B8
 * Callers:
 *     AppXLookupDisplayName @ 0x1801110A0 (AppXLookupDisplayName.c)
 *     AppXLookupMoniker @ 0x180111130 (AppXLookupMoniker.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180011BEC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18003D424 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003D830 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18003D90C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18003DA14 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 */

__int64 __fastcall AppXLookupPerMachineValue(void *a1, const unsigned __int16 *a2, unsigned int a3, PVOID *a4)
{
  unsigned __int64 v5; // rdi
  int inserted; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  PVOID v10; // rdi
  HKEY hKey; // [rsp+38h] [rbp-19h] BYREF
  const int *v13; // [rsp+40h] [rbp-11h] BYREF
  PVOID *v14; // [rsp+48h] [rbp-9h]
  PVOID *v15; // [rsp+50h] [rbp-1h]
  PVOID v16[2]; // [rsp+58h] [rbp+7h] BYREF
  int v17; // [rsp+68h] [rbp+17h]
  PVOID P[2]; // [rsp+70h] [rbp+1Fh] BYREF
  int v19; // [rsp+80h] [rbp+2Fh]
  PVOID v20[2]; // [rsp+88h] [rbp+37h] BYREF
  int v21; // [rsp+98h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = 0;
  v17 = 0;
  v19 = 0;
  hKey = 0LL;
  v14 = v20;
  v5 = a3;
  v13 = &Common::StringBufferBuilder::`vftable';
  v15 = v20;
  *(_OWORD *)v20 = 0LL;
  *(_OWORD *)v16 = 0LL;
  *(_OWORD *)P = 0LL;
  inserted = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)v16);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v9 = 410LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)inserted);
    v10 = P[1];
    goto LABEL_15;
  }
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v13,
               *(_DWORD *)v14,
               off_1802B6E18,
               perMachineSidNameMappingsRegistryLocation);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v9 = 411LL;
    goto LABEL_13;
  }
  inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v13, 92);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v9 = 412LL;
    goto LABEL_13;
  }
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v13,
               *(_DWORD *)v14,
               (const unsigned __int16 *)v16[1],
               (unsigned int)v16[0]);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v9 = 413LL;
    goto LABEL_13;
  }
  inserted = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v14[1], 0x20019u);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v9 = 415LL;
    goto LABEL_13;
  }
  inserted = Common::RegistryKey::GetStringValue(
               (Common::RegistryKey *)&hKey,
               a2,
               v5,
               (struct Common::StringBuffer *)P,
               0LL);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v9 = 416LL;
    goto LABEL_13;
  }
  v10 = 0LL;
  *a4 = P[1];
  v8 = 0;
LABEL_15:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v10 )
    Common::GlobalHeap::Free(v10);
  if ( v16[1] )
    Common::GlobalHeap::Free(v16[1]);
  if ( v20[1] )
    Common::GlobalHeap::Free(v20[1]);
  return v8;
}
