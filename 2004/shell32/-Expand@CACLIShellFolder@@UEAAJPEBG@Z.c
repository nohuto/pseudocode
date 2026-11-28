/*
 * XREFs of ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1800EA320
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x18008DF48 (GetUrlSchemeW.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800E13E0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ED260 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1800ED2CC (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ED95C (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::Expand(CACLIShellFolder *this, unsigned __int16 *a2)
{
  char *v2; // rsi
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // ebx
  HRESULT Pidl; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 92;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 156) = 0;
  pv = 0LL;
  result = StringCchCopyW((char *)this + 92, 260LL, (char *)a2);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)GetUrlSchemeW(a2) == 1 && (lstrlenW(a2) <= 7 || !StrChrW(a2 + 7, 0x2Fu)) )
      return 2147943623LL;
    result = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 8));
    if ( (int)result >= 0 )
    {
      if ( *(_WORD *)v2 )
      {
        if ( lstrcmpW((LPCWSTR)v2, L"\\\\") )
        {
          v6 = *((_DWORD *)this + 157);
          IUnknown_Set((IUnknown **)(*((_QWORD *)this + 77) + 112LL), *((IUnknown **)this + 80));
          v7 = CShellUrl::ParseFromOutsideSource(
                 *((CShellUrl **)this + 77),
                 v2,
                 ~(unsigned __int8)(v6 >> 1) & 0x20 | 1u);
          IUnknown_Set((IUnknown **)(*((_QWORD *)this + 77) + 112LL), 0LL);
          if ( v7 < 0 )
            return (unsigned int)v7;
          Pidl = CShellUrl::GetPidl(*((CShellUrl **)this + 77), (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        }
        else
        {
          Pidl = SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0LL, (LPITEMIDLIST *)&pv);
        }
        v7 = Pidl;
      }
      else
      {
        v7 = -2147467259;
      }
      if ( v7 >= 0 )
      {
        v7 = CACLIShellFolder::_SetLocation(
               (CACLIShellFolder *)((char *)this - 8),
               (const struct _ITEMIDLIST_ABSOLUTE *)pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
          if ( v7 >= 0 )
            *((_DWORD *)this + 22) = 1;
        }
      }
      return (unsigned int)v7;
    }
  }
  return result;
}
