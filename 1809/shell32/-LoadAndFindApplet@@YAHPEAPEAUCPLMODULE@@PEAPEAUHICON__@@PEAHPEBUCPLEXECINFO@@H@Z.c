/*
 * XREFs of ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x180211D28
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18011AB60 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x1802113EC (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800F9A1C (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800FA618 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1804199F4 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 */

__int64 __fastcall LoadAndFindApplet(
        struct CPLMODULE **a1,
        HICON *a2,
        int *a3,
        const struct CPLEXECINFO *a4,
        unsigned int a5)
{
  unsigned int v7; // ebx
  unsigned int v8; // edi
  int *v10; // rbp
  struct CPLMODULE *CPLModule; // rax
  struct CPLMODULE *v12; // rsi
  unsigned int *v13; // rax
  unsigned int v14; // ebp
  int v15; // eax
  const WCHAR *v16; // rdx
  char **ItemPtr; // rax
  HICON *v18; // rax
  WCHAR pszMenu[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0;
  v8 = 0;
  v10 = a3;
  CPLModule = CPL_LoadCPLModule((const unsigned __int16 *)a4 + 2, a5);
  v12 = CPLModule;
  if ( CPLModule )
  {
    v13 = (unsigned int *)*((_QWORD *)CPLModule + 70);
    if ( v13 )
    {
      if ( *((_WORD *)a4 + 262) )
      {
        v14 = *v13;
        if ( *((_WORD *)a4 + 262) != 64 || (v15 = StrToIntW((PCWSTR)a4 + 263), v8 = v15, v15 < 0) || v15 >= v14 )
        {
          v16 = (const WCHAR *)*((_QWORD *)a4 + 131);
          if ( v16 && !StrCmpICW(L"Setup", v16) )
            CPL_CallEntry(v12, 0LL, 0xC8u, 0LL, 0LL);
          v8 = 0;
          if ( !v14 )
            goto LABEL_15;
          do
          {
            memset_0(pszMenu, 0, 0x208uLL);
            ItemPtr = (char **)g_pfn_DSA_GetItemPtr(*((HDSA *)v12 + 70), v8);
            StringCchCopyW((char *)pszMenu, 260LL, *ItemPtr);
            SHStripMneumonicW(pszMenu);
            if ( !lstrcmpiW((LPCWSTR)a4 + 262, pszMenu) )
              break;
            if ( v14 == 1 )
              break;
            ++v8;
          }
          while ( v8 < v14 );
          if ( v8 >= v14 )
          {
LABEL_15:
            CPL_ReleaseModuleReference(v12);
            *a1 = 0LL;
            return v7;
          }
        }
        v10 = a3;
      }
      if ( a2 )
      {
        v18 = (HICON *)g_pfn_DSA_GetItemPtr(*((HDSA *)v12 + 70), v8);
        *a2 = CopyIcon(v18[5]);
      }
      *v10 = v8;
      v7 = 1;
      *a1 = v12;
    }
  }
  return v7;
}
