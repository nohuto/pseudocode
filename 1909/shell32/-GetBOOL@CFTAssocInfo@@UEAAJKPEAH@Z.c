/*
 * XREFs of ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18047E5F0
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x180480678 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x180416F90 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x180417170 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x18041BF20 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x18041BF70 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?_ExtIsAssociated@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1804800D4 (-_ExtIsAssociated@CFTAssocInfo@@IEAAJPEAH@Z.c)
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1804809E0 (-_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z.c)
 *     ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z @ 0x180480A90 (-_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z.c)
 */

__int64 __fastcall CFTAssocInfo::GetBOOL(CFTAssocInfo *this, unsigned int a2, int *a3)
{
  int AssocInfo; // edi
  int v6; // ecx
  bool v7; // zf
  int v8; // eax
  CFTAssocStore *v10; // r14
  void *v11; // rbx
  void *v12; // rbx
  CLSID clsid; // [rsp+40h] [rbp-49h] BYREF
  void *ppv; // [rsp+50h] [rbp-39h] BYREF
  int v16; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int16 v17[40]; // [rsp+60h] [rbp-29h] BYREF

  AssocInfo = -2147467259;
  v6 = *((_DWORD *)this + 274) - 1;
  if ( !v6 )
  {
    switch ( a2 )
    {
      case 0x200u:
        return (unsigned int)CFTAssocInfo::_ExtIsAssociated(this, a3);
      case 0x400u:
        ppv = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288, 0, 0x20019u, (PHKEY)&ppv) )
        {
          *a3 = 0;
        }
        else
        {
          *a3 = 1;
          RegCloseKey((HKEY)ppv);
        }
        return 0;
      case 0x800u:
        v10 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
        if ( v10 )
        {
          *((_DWORD *)v10 + 2) = 1;
          *(_QWORD *)v10 = &CFTAssocStore::`vftable';
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 )
        {
          ppv = 0LL;
          AssocInfo = CFTAssocStore::GetAssocInfo(
                        v10,
                        (const unsigned __int16 *)this + 288,
                        1u,
                        (struct IAssocInfo **)&ppv);
          if ( AssocInfo >= 0 )
          {
            v11 = ppv;
            v16 = 39;
            AssocInfo = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 *, int *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          4LL,
                          v17,
                          &v16);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( AssocInfo >= 0 )
            {
              AssocInfo = CFTAssocStore::GetAssocInfo(v10, v17, 2u, (struct IAssocInfo **)&ppv);
              if ( AssocInfo >= 0 )
              {
                v12 = ppv;
                AssocInfo = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, a3);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
              }
            }
          }
          CFTAssocStore::Release(v10);
        }
        return (unsigned int)AssocInfo;
      case 0x2000u:
        *a3 = 0;
        clsid = CLSID_QueryAssociations;
        if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) < 0 )
          return (unsigned int)AssocInfo;
        (*(void (__fastcall **)(void *, _QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
          ppv,
          0LL,
          (char *)this + 576,
          0LL,
          0LL);
        if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 0LL, 4LL) )
          *a3 = 1;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return 0;
    }
    return (unsigned int)-2147024809;
  }
  if ( v6 != 1 )
    return (unsigned int)-2147024809;
  if ( a2 > 0x40 )
  {
    if ( a2 == 128 || a2 == 256 || a2 == 2048 || a2 == 4096 )
      return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
    v7 = a2 == 0x4000;
LABEL_23:
    if ( v7 )
      return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
    return (unsigned int)-2147024809;
  }
  switch ( a2 )
  {
    case 0x40u:
    case 1u:
      return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
    case 4u:
      *a3 = CRegSupport::RSValueExist((CFTAssocInfo *)((char *)this + 8), 0LL, L"AlwaysShowExt");
      return 0;
    case 8u:
      return (unsigned int)CFTAssocInfo::_IsBrowseInPlace(this, a3);
  }
  if ( a2 != 16 )
  {
    v7 = a2 == 32;
    goto LABEL_23;
  }
  if ( (unsigned int)CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 8), L"DocObject") )
  {
    AssocInfo = 0;
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  *a3 = v8;
  if ( AssocInfo < 0 )
    return 1;
  return (unsigned int)AssocInfo;
}
