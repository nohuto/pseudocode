/*
 * XREFs of ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180323594
 * Callers:
 *     ?Next@CNetFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180320C90 (-Next@CNetFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     PathFindShareName @ 0x1801C8078 (PathFindShareName.c)
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x18031EF58 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031F0CC (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?_HideProvider@CNetFolderEnum@@AEAAHPEBG@Z @ 0x180322DB0 (-_HideProvider@CNetFolderEnum@@AEAAHPEBG@Z.c)
 */

__int64 __fastcall CNetFolderEnum::_Next(CNetFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  __int64 *v2; // r15
  unsigned int v3; // edi
  unsigned __int64 v6; // rcx
  int v7; // r8d
  _DWORD *v8; // r14
  DWORD v9; // edx
  void *v10; // rcx
  DWORD v11; // eax
  char *v12; // rsi
  int v13; // r8d
  int v14; // ebp
  PCWSTR ShareName; // rax
  DWORD BufferSize; // [rsp+30h] [rbp-48h] BYREF

  v2 = (__int64 *)((char *)this + 56);
  *a2 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    v6 = *v2;
    if ( *v2 )
    {
      BufferSize = 0;
      if ( (*(unsigned int (__fastcall **)(unsigned __int64, __int64, struct _ITEMID_CHILD **, DWORD *))(*(_QWORD *)v6 + 24LL))(
             v6,
             1LL,
             a2,
             &BufferSize) != 1 )
        return v3;
      SafeRelease<IShellItemArray>(v2);
    }
    v7 = *((_DWORD *)this + 17);
    v8 = (_DWORD *)((char *)this + 64);
    v9 = 0;
    if ( v7 >= *((_DWORD *)this + 16) )
    {
      *v8 = -1;
      v10 = (void *)*((_QWORD *)this + 6);
      BufferSize = 0x2000;
      *((_DWORD *)this + 17) = 0;
      v11 = WNetEnumResourceW(v10, (LPDWORD)this + 16, (char *)this + 72, &BufferSize);
      v7 = *((_DWORD *)this + 17);
      v9 = v11;
    }
    v12 = (char *)this + 48 * v7;
    v13 = v7 + 1;
    *((_DWORD *)this + 17) = v13;
    if ( v9 )
      break;
    if ( v13 > *v8 )
      return (unsigned int)-2147467259;
    if ( (v12[84] & 2) != 0 || (v14 = 64, *((_DWORD *)v12 + 19) < 2u) )
      v14 = 32;
    if ( *(_DWORD *)(*((_QWORD *)this + 4) + 184LL) == 2 && (*((_DWORD *)this + 10) & 0x400) != 0 )
    {
      ShareName = PathFindShareName(*((const unsigned __int16 **)v12 + 12));
      v6 = -1LL;
      do
        ++v6;
      while ( ShareName[v6] );
      if ( v6 > 2 )
        v14 = 0;
    }
    if ( *((_DWORD *)v12 + 20) == 6 )
    {
      v14 = 0;
      if ( !(unsigned int)CNetFolderEnum::_HideProvider((CNetFolderEnum *)v6, *((const unsigned __int16 **)v12 + 14)) )
        v3 = CNetFolderEnum::CreateAndInit(
               *((struct CNetFolder **)this + 4),
               0LL,
               *((_DWORD *)this + 10),
               (const struct _NETRESOURCEW *)(v12 + 72),
               (struct IEnumIDList **)v2);
    }
    if ( (v14 & *((_DWORD *)this + 10)) != 0 )
      return (unsigned int)CNetFolder::CreateItemIDFromNetRes(
                             (unsigned int)-*(_DWORD *)(*((_QWORD *)this + 4) + 188LL),
                             (__int64)(v12 + 72),
                             *(_DWORD *)(*((_QWORD *)this + 4) + 188LL) != 0 ? 14 : 6,
                             a2);
    if ( (v3 & 0x80000000) != 0 )
      return v3;
  }
  v3 = 1;
  if ( v9 == 259 )
    return v3;
  return (unsigned int)-2147467259;
}
