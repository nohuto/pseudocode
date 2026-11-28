/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180085864
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180082D44 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6BA0 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C6E50 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x180032B90 (-EncodeStringHelper@@YAPEBGPEBGPEAGI@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // r8
  unsigned __int16 v6; // dx
  WCHAR *v7; // r10
  const wchar_t *v8; // r11
  int v9; // r9d
  int v10; // ecx
  __int16 v11; // dx
  int v12; // ecx
  __int16 v13; // dx
  WCHAR *v14; // r10
  const wchar_t *v15; // r11
  int v16; // r9d
  int v17; // ecx
  __int16 v18; // r8
  int v19; // ecx
  __int16 v20; // r8
  HKEY v21; // r15
  DWORD v22; // esi
  unsigned __int16 *v23; // rax
  PWSTR v24; // rax
  PWSTR v25; // rbx
  int v26; // edi
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v30[48]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v32[256]; // [rsp+2F0h] [rbp+1F0h] BYREF

  if ( *a2 || (v4 = -2147024882, CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a2, 4)) )
    v4 = 0;
  v5 = -1;
  String2[31] = 0;
  v6 = -1;
  v7 = String2;
  v8 = L"UEME_CTLSESSION";
  v9 = 31;
  do
  {
    --v9;
    if ( !v6 )
      break;
    v6 = *v8++;
    if ( (unsigned __int16)(v6 - 97) <= 0x19u )
    {
      v12 = (v6 - 84) % 26;
      v13 = v12 + 26;
      if ( v12 >= 0 )
        v13 = v12;
      v6 = v13 + 97;
    }
    else if ( (unsigned __int16)(v6 - 65) <= 0x19u )
    {
      v10 = (v6 - 52) % 26;
      v11 = v10 + 26;
      if ( v10 >= 0 )
        v11 = v10;
      v6 = v11 + 65;
    }
    *v7++ = v6;
  }
  while ( v9 );
  v14 = v30;
  v30[43] = 0;
  v15 = L"UEME_CTLCUACount:ctor";
  v16 = 43;
  do
  {
    --v16;
    if ( !v5 )
      break;
    v5 = *v15++;
    if ( (unsigned __int16)(v5 - 97) <= 0x19u )
    {
      v19 = (v5 - 84) % 26;
      v20 = v19 + 26;
      if ( v19 >= 0 )
        v20 = v19;
      v5 = v20 + 97;
    }
    else if ( (unsigned __int16)(v5 - 65) <= 0x19u )
    {
      v17 = (v5 - 52) % 26;
      v18 = v17 + 26;
      if ( v17 >= 0 )
        v18 = v17;
      v5 = v18 + 65;
    }
    *v14++ = v5;
  }
  while ( v16 );
  v21 = *(HKEY *)(a1 + 1208);
  v22 = 0;
  while ( !v4 )
  {
    pcchValueName[0] = 256;
    v4 = 1;
    if ( !SHEnumValueW(v21, v22, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v4 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v30, -1, 0) != 2 )
      {
        v23 = EncodeStringHelper(pszValueName, v32, 256);
        v24 = StrDupW(v23);
        v25 = v24;
        if ( v24 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v24) == -1 )
          {
            v26 = -2147024882;
          }
          else
          {
            v26 = 0;
            v25 = 0LL;
          }
          LocalFree(v25);
          v4 = 0;
          if ( v26 < 0 )
            v4 = v26;
        }
        else
        {
          v4 = -2147024882;
        }
      }
    }
    ++v22;
  }
  return v4;
}
