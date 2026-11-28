/*
 * XREFs of ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x180221A2C
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x180222C08 (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x180231020 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x18021B558 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     FillUrlTemplate @ 0x1804EDA80 (FillUrlTemplate.c)
 */

__int64 __fastcall ReplaceSearchTerms(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v5; // esi
  HRESULT v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int16 KeyboardLayout; // ax
  int v12; // eax
  WCHAR *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r8d
  int v19; // r9d
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[88]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v5 = (int)a1;
  v6 = -2147467259;
  if ( (unsigned int)IsValidOpenSearchTemplate(a1) )
  {
    ppv = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
    if ( v6 >= 0 )
    {
      v22 = a2;
      v21 = 0LL;
      v23 = 0LL;
      v7 = *(_QWORD *)ppv;
      LOWORD(v21) = 31;
      v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64 *))(v7 + 32))(ppv, L"searchTerms", &v21);
      if ( v6 >= 0 )
      {
        v22 = L"UTF-8";
        v21 = 0LL;
        v23 = 0LL;
        v8 = *(_QWORD *)ppv;
        LOWORD(v21) = 31;
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64 *))(v8 + 32))(ppv, L"inputEncoding", &v21);
        if ( v6 >= 0 )
        {
          v22 = L"UTF-8";
          v21 = 0LL;
          v23 = 0LL;
          v9 = *(_QWORD *)ppv;
          LOWORD(v21) = 31;
          v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64 *))(v9 + 32))(ppv, L"outputEncoding", &v21);
          if ( v6 >= 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            KeyboardLayout = (unsigned __int16)GetKeyboardLayout(CurrentThreadId);
            v12 = LCIDToLocaleName(KeyboardLayout, Name, 85, 0);
            v21 = 0LL;
            v23 = 0LL;
            if ( v12 )
              v13 = Name;
            else
              v13 = (WCHAR *)L"*";
            v22 = v13;
            v14 = *(_QWORD *)ppv;
            LOWORD(v21) = 31;
            v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64 *))(v14 + 32))(ppv, L"language", &v21);
            if ( v6 >= 0 )
            {
              v21 = 19LL;
              v22 = 0LL;
              v23 = 0LL;
              v15 = *(_QWORD *)ppv;
              LODWORD(v22) = 1;
              v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64 *))(v15 + 32))(ppv, L"startIndex", &v21);
              if ( v6 >= 0 )
              {
                v21 = 0LL;
                v22 = 0LL;
                v23 = 0LL;
                v16 = *(_QWORD *)ppv;
                LOWORD(v21) = 19;
                LODWORD(v22) = 1;
                v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64 *))(v16 + 32))(ppv, L"startPage", &v21);
                if ( v6 >= 0 )
                {
                  v21 = 0LL;
                  v22 = 0LL;
                  v23 = 0LL;
                  v17 = *(_QWORD *)ppv;
                  LOWORD(v21) = 19;
                  LODWORD(v22) = 10;
                  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64 *))(v17 + 32))(ppv, L"count", &v21);
                  if ( v6 >= 0 )
                    v6 = FillUrlTemplate(v5, (_DWORD)ppv, v18, v19, (__int64)a3);
                }
              }
            }
          }
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  return (unsigned int)v6;
}
