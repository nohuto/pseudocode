/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804294D0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800D88F8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180166DB8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180169158 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x18042E670 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        HMENU *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *lpBuffer,
        int cchBufferMax)
{
  char v6; // di
  unsigned int v9; // ebx
  HINSTANCE v10; // rbx
  int v11; // edi
  int v12; // r12d
  const struct ICIVERBTOIDMAP *v13; // rax
  CNewMenu *v14; // rcx
  UINT v15; // edx
  int StringW; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int16 v19; // ax
  CNewMenu *v20; // rax
  struct NEWOBJECTINFO *v21; // rax
  CNewMenu *v23; // rcx
  int v24; // r8d
  struct NEWOBJECTINFO *ItemData; // rax
  char *v26; // r8

  v6 = a3;
  v9 = -2147467263;
  switch ( a3 )
  {
    case 0:
      goto LABEL_33;
    case 1:
      goto LABEL_8;
    case 2:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180535230) == 0LL;
    case 4:
LABEL_33:
      v9 = SHMapCmdIDToVerb((const CHAR *)a2, a3, (const struct ICIVERBTOIDMAP *)&off_180535230, lpBuffer, cchBufferMax);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( (unsigned __int64)a2 >= 0x10000 )
        return v9;
      ItemData = CNewMenu::_GetItemData(v23, this[4], v24, (int)a2 + *((_DWORD *)this + 10));
      if ( !ItemData )
        return v9;
      v26 = (char *)*((_QWORD *)ItemData + 3);
      if ( (v6 & 4) != 0 )
      {
        return (unsigned int)StringCchCopyW(lpBuffer, (unsigned int)cchBufferMax, v26);
      }
      else
      {
        v9 = 0;
        if ( WideCharToMultiByte(0, 0, (LPCWCH)v26, -1, lpBuffer, cchBufferMax, 0LL, 0LL) )
          return v9;
        return (unsigned int)ResultFromKnownLastError();
      }
    case 5:
LABEL_8:
      v10 = g_hinst;
      v11 = a3 & 4;
      v12 = -2147467259;
      v13 = _CmdIDToMap(a2, v11, (const struct ICIVERBTOIDMAP *)&off_180535230);
      if ( v13 )
      {
        v15 = *((_DWORD *)v13 + 5);
        if ( v15 )
        {
          if ( v11 )
            StringW = LoadStringW(v10, v15, (LPWSTR)lpBuffer, cchBufferMax);
          else
            StringW = LoadStringA(v10, v15, lpBuffer, cchBufferMax);
          if ( StringW )
            return 0;
          v12 = -2147024882;
        }
      }
      v17 = (unsigned int)cchBufferMax;
      if ( v11 )
      {
        LODWORD(v18) = 2147483646;
        if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
        {
          if ( cchBufferMax )
            *(_WORD *)lpBuffer = 0;
        }
        else
        {
          v18 = 2147483646LL - (unsigned int)cchBufferMax;
          v14 = (CNewMenu *)lpBuffer;
          do
          {
            if ( !(v18 + v17) )
              break;
            v19 = *(_WORD *)((char *)v14 + (char *)&pszStart - lpBuffer);
            if ( !v19 )
              break;
            *(_WORD *)v14 = v19;
            v14 = (CNewMenu *)((char *)v14 + 2);
            --v17;
          }
          while ( v17 );
          v20 = (CNewMenu *)((char *)v14 - 2);
          if ( v17 )
            v20 = v14;
          *(_WORD *)v20 = 0;
        }
      }
      else
      {
        StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_18054E614);
      }
      v9 = v12;
      if ( (unsigned __int64)a2 >= 0x10000 )
        return v9;
      v21 = CNewMenu::_GetItemData(v14, this[4], v18, (int)a2 + *((_DWORD *)this + 10));
      if ( !v21 || *((_WORD *)v21 + 80) != 64 || !v11 )
        return v9;
      return (unsigned int)SHLoadIndirectString((PCWSTR)v21 + 80, (PWSTR)lpBuffer, cchBufferMax, 0LL);
    case 6:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180535230) == 0LL;
  }
  return v9;
}
