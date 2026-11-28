/*
 * XREFs of sub_1803D4204 @ 0x1803D4204
 * Callers:
 *     sub_1803D59A0 @ 0x1803D59A0 (sub_1803D59A0.c)
 *     sub_1803D60E8 @ 0x1803D60E8 (sub_1803D60E8.c)
 *     sub_1803D7704 @ 0x1803D7704 (sub_1803D7704.c)
 *     sub_1803D7AE8 @ 0x1803D7AE8 (sub_1803D7AE8.c)
 *     sub_1803D8038 @ 0x1803D8038 (sub_1803D8038.c)
 *     sub_1803D8850 @ 0x1803D8850 (sub_1803D8850.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 */

HLOCAL __fastcall sub_1803D4204(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rdx
  HLOCAL result; // rax
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  UINT v12; // ecx
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  void *v19; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpString[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v21[104]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[104]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszBuf[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR Buffer[104]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v25[104]; // [rsp+320h] [rbp+220h] BYREF

  v3 = *(_QWORD *)(a1 + 256);
  v5 = *(_DWORD *)(v3 + 168);
  v6 = *(_DWORD *)(v3 + 172);
  if ( (v5 & 2) != 0 )
    v7 = *((unsigned int *)&unk_18063A8B0 + 4 * v6 + 1);
  else
    v7 = *((unsigned int *)&unk_18063A8B0 + 4 * v6);
  result = (HLOCAL)sub_180019B04(
                     hInstance,
                     v7,
                     a3,
                     (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                     v19,
                     (char *)lpString);
  v9 = (int)result;
  if ( (int)result >= 0 )
  {
    memset(Buffer, 0, 0xC8uLL);
    sub_180215AD0(32906 - ((v5 & 2) != 0), Buffer, 0x64u, lpString[0]);
    if ( (v5 & 2) != 0 || *(_DWORD *)(a1 + 428) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 256) + 128LL) )
        sub_180215AD0(0x8087u, v21, 0x64u, Buffer);
      else
        v9 = sub_180055790(v21, 100LL, (__int64)Buffer);
      if ( v9 < 0 )
        return LocalFree((HLOCAL)lpString[0]);
      SetWindowTextW(*(HWND *)(a1 + 280), v21);
      v9 = sub_180055790(String, 100LL, (__int64)Buffer);
    }
    else
    {
      StrFormatByteSizeW(*(_QWORD *)(a1 + 520), pszBuf, 0x32u);
      if ( v6 == 12 )
      {
        if ( !*(_DWORD *)(a1 + 424) )
          sub_180215AD0(0x808Eu, v25, 0x64u, pszBuf);
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 536);
        if ( v10 )
        {
          sub_180021464(v10, v21, 0x64u);
          v11 = *(_QWORD *)(a1 + 536);
          if ( *(_DWORD *)(a1 + 424) )
          {
            sub_180215AD0(32894 - (v11 != 1), v25, 0x64u, v21);
          }
          else
          {
            v12 = 32920;
            if ( v11 != 1 )
              v12 = 32898;
            sub_180215AD0(v12, v25, 0x64u, v21, pszBuf);
          }
        }
        else
        {
          v25[0] = 0;
        }
      }
      sub_180215AD0(0x808Bu, String, 0x64u, Buffer, v25);
      if ( !*(_DWORD *)(a1 + 416) && (v5 & 0x10) == 0 )
        SetWindowTextW(*(HWND *)(a1 + 280), String);
    }
    if ( v9 >= 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 256) + 128LL) )
      {
        sub_180215AD0(0x8080u, v21, 0x64u, String);
        v9 = sub_180055790(String, 100LL, (__int64)v21);
      }
      if ( v9 >= 0 )
      {
        v13 = StrToID(L"HeaderText");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v13);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v5 & 0x10) != 0 || v6 == 12 && (v5 & 2) != 0 )
        {
          SetWindowTextW(*(HWND *)(a1 + 280), lpString[0]);
          v15 = StrToID(L"SProgressTime");
          v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v15);
          DirectUI::Element::SetContentString(v16, String);
          v17 = StrToID(L"SProgressTime");
          v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v17);
          DirectUI::Element::SetAlpha(v18, 255);
        }
      }
    }
    return LocalFree((HLOCAL)lpString[0]);
  }
  return result;
}
