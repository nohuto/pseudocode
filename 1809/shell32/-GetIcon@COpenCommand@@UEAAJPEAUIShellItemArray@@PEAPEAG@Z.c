/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180002110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1800021FC (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180235C08 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x180236830 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, LPCWCH *a3)
{
  unsigned int v3; // ebx
  int IconPath; // esi
  COpenCommand *v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  char *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r10
  unsigned __int16 v15; // r11
  unsigned __int16 *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // r14
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v20 = 0LL;
  if ( COpenCommand::_GetLinkTargetFromFirstItem(this, a2, &v20) < 0 )
    goto LABEL_2;
  lpString1 = 0LL;
  CoTaskMemFree(0LL);
  IconPath = _GetIconPath(v20, (unsigned __int16 **)&lpString1);
  if ( IconPath >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 )
    {
      IconPath = -2147467263;
    }
    else if ( PathIsNetworkPathW(lpString1) )
    {
      IconPath = -2147467263;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
           || COpenCommand::_IsAutoRunApplicationIcon(v7, v20, lpString1) )
    {
      *a3 = 0LL;
      if ( is_mul_ok(0x11uLL, 2uLL) )
      {
        v8 = (unsigned __int16 *)CoTaskMemAlloc(0x22uLL);
        *a3 = v8;
        v9 = v8;
        if ( v8 )
        {
          v10 = v8;
          IconPath = 0;
          v11 = 17LL;
          v12 = (char *)((char *)L"imageres.dll,-15" - (char *)v8);
          v13 = 0LL;
          do
          {
            v14 = v11 - 1;
            if ( v11 == 1 )
              break;
            v15 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v12);
            if ( !v15 )
              break;
            *v10 = v15;
            ++v13;
            ++v10;
            --v11;
          }
          while ( v14 );
          v16 = v10 - 1;
          if ( v11 )
            v16 = v10;
          *v16 = 0;
          v17 = v13 - 1;
          if ( v11 )
            v17 = v13;
          v18 = 17 - v17;
          if ( v11 && v18 > 1 && 2 * v18 > 2 )
            memset_0(&v9[v17 + 1], 0, 2 * v18 - 2);
        }
        else
        {
          IconPath = -2147024882;
        }
      }
      else
      {
        IconPath = -2147024362;
      }
    }
    else
    {
      *a3 = lpString1;
      lpString1 = 0LL;
    }
  }
  CoTaskMemFree((LPVOID)lpString1);
  if ( IconPath < 0 )
LABEL_2:
    v3 = -2147467263;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v20);
  return v3;
}
