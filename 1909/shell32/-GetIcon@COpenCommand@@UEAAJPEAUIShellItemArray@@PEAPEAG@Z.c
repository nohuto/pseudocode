/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18000DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18000DDE0 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18023B0C8 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x18023BCEC (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, LPCWCH *a3)
{
  int LinkTargetFromFirstItem; // ebx
  COpenCommand *v6; // rcx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  char *v11; // rax
  __int64 v12; // r9
  __int64 v13; // r10
  unsigned __int16 v14; // r11
  unsigned __int16 *v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(a2, &v19);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    lpString1 = 0LL;
    CoTaskMemFree(0LL);
    LinkTargetFromFirstItem = _GetIconPath(v19, (unsigned __int16 **)&lpString1);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 || PathIsNetworkPathW(lpString1) )
      {
        LinkTargetFromFirstItem = -2147467263;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
             || COpenCommand::_IsAutoRunApplicationIcon(v6, v19, lpString1) )
      {
        *a3 = 0LL;
        if ( is_mul_ok(0x11uLL, 2uLL) )
        {
          v7 = (unsigned __int16 *)CoTaskMemAlloc(0x22uLL);
          *a3 = v7;
          v8 = v7;
          if ( v7 )
          {
            v9 = v7;
            LinkTargetFromFirstItem = 0;
            v10 = 17LL;
            v11 = (char *)((char *)L"imageres.dll,-15" - (char *)v7);
            v12 = 0LL;
            do
            {
              v13 = v10 - 1;
              if ( v10 == 1 )
                break;
              v14 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v11);
              if ( !v14 )
                break;
              *v9 = v14;
              ++v12;
              ++v9;
              --v10;
            }
            while ( v13 );
            v15 = v9 - 1;
            if ( v10 )
              v15 = v9;
            *v15 = 0;
            v16 = v12 - 1;
            if ( v10 )
              v16 = v12;
            v17 = 17 - v16;
            if ( v10 && v17 > 1 && 2 * v17 > 2 )
              memset_0(&v8[v16 + 1], 0, 2 * v17 - 2);
          }
          else
          {
            LinkTargetFromFirstItem = -2147024882;
          }
        }
        else
        {
          LinkTargetFromFirstItem = -2147024362;
        }
      }
      else
      {
        *a3 = lpString1;
        lpString1 = 0LL;
      }
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
  return (LinkTargetFromFirstItem >> 31) & 0x80004001;
}
