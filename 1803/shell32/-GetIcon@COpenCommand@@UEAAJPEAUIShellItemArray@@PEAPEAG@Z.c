/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801E7480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1801EC91C (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1801ECB7C (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1801ED560 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, LPCWCH *a3)
{
  int LinkTargetFromFirstItem; // ebx
  COpenCommand *v5; // rcx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rcx
  unsigned __int16 *v8; // rdx
  __int64 v9; // r8
  char *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r10
  unsigned __int16 v13; // r11
  unsigned __int16 *v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  LinkTargetFromFirstItem = COpenCommand::_GetLinkTargetFromFirstItem(this, a2, &v19);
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
             || COpenCommand::_IsAutoRunApplicationIcon(v5, v19, lpString1) )
      {
        *a3 = 0LL;
        if ( is_mul_ok(0x11uLL, 2uLL) )
        {
          v6 = (unsigned __int16 *)CoTaskMemAlloc(0x22uLL);
          *a3 = v6;
          v7 = v6;
          if ( v6 )
          {
            v8 = v6;
            LinkTargetFromFirstItem = 0;
            v9 = 17LL;
            v10 = (char *)((char *)L"imageres.dll,-15" - (char *)v6);
            v11 = 0LL;
            do
            {
              v12 = v9 - 1;
              if ( v9 == 1 )
                break;
              v13 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v10);
              if ( !v13 )
                break;
              *v8 = v13;
              ++v11;
              ++v8;
              --v9;
            }
            while ( v12 );
            v14 = v8 - 1;
            if ( v9 )
              v14 = v8;
            *v14 = 0;
            v15 = v11 - 1;
            if ( v9 )
              v15 = v11;
            v16 = 17 - v15;
            if ( v9 && v16 > 1 && 2 * v16 > 2 )
              memset_0(&v7[v15 + 1], 0, 2 * v16 - 2);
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
  return (LinkTargetFromFirstItem >> 31) & 0x80004001;
}
