/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001D670
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001D5CC (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001EA14 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18001EBFC (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001EFCC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800E65C8 (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800E6964 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, unsigned __int8 a2, struct AppXMiniRepository **a3)
{
  PVOID v4; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int appended; // eax
  const unsigned __int16 *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int inserted; // eax
  _QWORD *v14; // rdx
  struct Common::COMMON_STRING *v15; // rcx
  __int128 v16; // xmm0
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  int RepositoryKey; // eax
  void *v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h] BYREF
  PVOID v26; // [rsp+30h] [rbp-40h]
  int v27; // [rsp+38h] [rbp-38h]
  void **v28; // [rsp+40h] [rbp-30h] BYREF
  struct Common::COMMON_STRING *v29; // [rsp+48h] [rbp-28h]
  __int64 *v30; // [rsp+50h] [rbp-20h]
  unsigned int v31[2]; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  int v33; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HKEY hKey; // [rsp+B8h] [rbp+48h] BYREF

  v4 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v31 = 0LL;
  P = 0LL;
  v33 = 0;
  v26 = 0LL;
  v27 = 0;
  v7 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v25);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = (unsigned int)v7;
    v19 = 110LL;
  }
  else
  {
    v29 = (struct Common::COMMON_STRING *)&v25;
    v28 = &Common::StringBufferBuilder::`vftable';
    v30 = &v25;
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v28, 0x5Cu);
    v8 = appended;
    if ( appended >= 0 )
    {
      v10 = L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages";
      v11 = 1073741822LL;
      while ( *v10 )
      {
        ++v10;
        if ( !--v11 )
        {
          v8 = -2147024809;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x207,
            (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
            (const char *)0x80070057LL,
            (int)v24);
LABEL_26:
          v18 = v8;
          v19 = 113LL;
          goto LABEL_27;
        }
      }
      v12 = Common::StringBuffer::SetValue(
              (Common::StringBuffer *)v31,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
              1073741822 - v11);
      v4 = P;
      v8 = v12;
      if ( v12 < 0 )
        goto LABEL_26;
      inserted = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v28,
                   *(_DWORD *)v29,
                   (const unsigned __int16 *)P,
                   v31[0]);
      v8 = inserted;
      if ( inserted < 0 )
      {
        v18 = (unsigned int)inserted;
        v19 = 114LL;
        goto LABEL_27;
      }
      hKey = 0LL;
      if ( !a2 )
        goto LABEL_10;
      v20 = Common::RegistryKey::OpenIfExists(
              (Common::RegistryKey *)&hKey,
              HKEY_USERS,
              *((const unsigned __int16 **)v29 + 1),
              0xF003Fu);
      v8 = v20;
      if ( v20 >= 0 )
      {
        if ( (((unsigned __int64)hKey + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
          || (RepositoryKey = AppXMiniRepository::CreateRepositoryKey(a1, v29, (struct Common::RegistryKey *)&hKey),
              v8 = RepositoryKey,
              RepositoryKey >= 0) )
        {
LABEL_10:
          v24 = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &v24);
          v14 = v24;
          if ( v24 )
          {
            v8 = 0;
            v15 = v29;
            *(_QWORD *)v24 = hKey;
            v14[1] = a1;
            v16 = *(_OWORD *)v15;
            *((_DWORD *)v14 + 8) = a2;
            *((_OWORD *)v14 + 1) = v16;
            hKey = 0LL;
            v26 = 0LL;
            LODWORD(v25) = 0;
            v27 = 0;
            *a3 = (struct AppXMiniRepository *)v14;
            goto LABEL_12;
          }
          v8 = -2147024882;
          v22 = 130LL;
          v21 = 2147942414LL;
          goto LABEL_24;
        }
        v21 = (unsigned int)RepositoryKey;
        v22 = 125LL;
      }
      else
      {
        v21 = (unsigned int)v20;
        v22 = 122LL;
      }
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)v21,
        (int)v24);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_28;
    }
    v18 = (unsigned int)appended;
    v19 = 112LL;
  }
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)v18,
    (int)v24);
LABEL_28:
  if ( v26 )
    Common::GlobalHeap::Free(v26);
LABEL_12:
  if ( v4 )
    Common::GlobalHeap::Free(v4);
  return v8;
}
