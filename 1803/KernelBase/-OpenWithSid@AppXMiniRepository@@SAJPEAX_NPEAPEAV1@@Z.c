/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003EA54
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003E9C4 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180040248 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1800404E4 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800D3AD4 (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800D3FD8 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, unsigned __int8 a2, struct AppXMiniRepository **a3)
{
  PVOID v3; // rdi
  int appended; // eax
  unsigned int v8; // ebx
  int v9; // eax
  HKEY v10; // rdx
  unsigned int v11; // r9d
  _QWORD *v12; // rdx
  struct Common::COMMON_STRING *v13; // rcx
  __int128 v14; // xmm0
  HKEY v15; // rcx
  __int64 v17; // rdx
  int RepositoryKey; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  void *v21; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h] BYREF
  PVOID v23; // [rsp+30h] [rbp-40h]
  int v24; // [rsp+38h] [rbp-38h]
  void **v25; // [rsp+40h] [rbp-30h] BYREF
  struct Common::COMMON_STRING *v26; // [rsp+48h] [rbp-28h]
  __int64 *v27; // [rsp+50h] [rbp-20h]
  unsigned int v28[2]; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  int v30; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HKEY v32; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0LL;
  v30 = 0;
  v24 = 0;
  *(_QWORD *)v28 = 0LL;
  P = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v22);
  v8 = appended;
  if ( appended < 0 )
  {
    v17 = 109LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_12;
  }
  v26 = (struct Common::COMMON_STRING *)&v22;
  v25 = &Common::StringBufferBuilder::`vftable';
  v27 = &v22;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v25, 0x5Cu);
  v8 = appended;
  if ( appended < 0 )
  {
    v17 = 111LL;
    goto LABEL_21;
  }
  v9 = Common::StringBuffer::SetValueFromString(
         (Common::StringBuffer *)v28,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v9);
    v3 = P;
    goto LABEL_12;
  }
  v3 = P;
  appended = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v25,
               *(_DWORD *)v26,
               (const unsigned __int16 *)P,
               v28[0]);
  v8 = appended;
  if ( appended < 0 )
  {
    v17 = 113LL;
    goto LABEL_21;
  }
  v32 = 0LL;
  if ( a2 )
  {
    RepositoryKey = Common::RegistryKey::OpenIfExists(
                      (Common::RegistryKey *)&v32,
                      v10,
                      *((const unsigned __int16 **)v26 + 1),
                      v11);
    v8 = RepositoryKey;
    if ( RepositoryKey >= 0 )
    {
      if ( (((unsigned __int64)v32 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        goto LABEL_6;
      RepositoryKey = AppXMiniRepository::CreateRepositoryKey(a1, v26, (struct Common::RegistryKey *)&v32);
      v8 = RepositoryKey;
      if ( RepositoryKey >= 0 )
        goto LABEL_6;
      v19 = 124LL;
    }
    else
    {
      v19 = 121LL;
    }
    v20 = (unsigned int)RepositoryKey;
    goto LABEL_29;
  }
LABEL_6:
  v21 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &v21);
  v12 = v21;
  if ( v21 )
  {
    v13 = v26;
    *(_QWORD *)v21 = v32;
    v12[1] = a1;
    v14 = *(_OWORD *)v13;
    *((_DWORD *)v12 + 8) = a2;
    *((_OWORD *)v12 + 1) = v14;
  }
  if ( v12 )
  {
    v15 = 0LL;
    *a3 = (struct AppXMiniRepository *)v12;
    v23 = 0LL;
    LODWORD(v22) = 0;
    v24 = 0;
    v8 = 0;
    v32 = 0LL;
    goto LABEL_10;
  }
  v8 = -2147024882;
  v19 = 129LL;
  v20 = 2147942414LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)v20);
  v15 = v32;
LABEL_10:
  if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v15);
LABEL_12:
  if ( v23 )
    Common::GlobalHeap::Free(v23);
  if ( v3 )
    Common::GlobalHeap::Free(v3);
  return v8;
}
