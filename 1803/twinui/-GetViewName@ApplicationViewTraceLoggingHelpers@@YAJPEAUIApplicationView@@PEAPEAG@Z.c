/*
 * XREFs of ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180045960
 * Callers:
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x180046140 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045DF0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewTraceLoggingHelpers::GetViewName(
        int (__fastcall ***this)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2,
        unsigned __int16 **a3)
{
  int (__fastcall *v5)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  char *v6; // r14
  unsigned __int64 v7; // rdi
  __int64 v8; // rbx
  char *v9; // rax
  signed __int64 v10; // r8
  __int64 v11; // rcx
  __int16 v12; // dx
  int (__fastcall **v13)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // eax
  unsigned __int64 v18; // rcx
  void *v19; // r15
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  int v22; // esi
  _WORD *v23; // rax
  unsigned __int64 v24; // rdi
  signed __int64 v25; // rdx
  __int16 v26; // cx
  __int64 v27; // rcx
  int v29; // eax
  _WORD *v30; // rax
  char *v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int16 v34; // dx
  int (__fastcall **v35)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  int (__fastcall *v36)(ApplicationViewTraceLoggingHelpers *, LPVOID *, char *); // rax
  unsigned __int64 v37; // rsi
  _BYTE *v38; // rbx
  int v39; // eax
  unsigned __int64 v40; // rdx
  _WORD *v41; // rcx
  signed __int64 v42; // rbx
  __int16 v43; // ax
  unsigned __int64 v44; // r9
  __int64 v45; // rdx
  int v46[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v47; // [rsp+30h] [rbp-D8h]
  __int64 v48; // [rsp+38h] [rbp-D0h]
  __int64 v49; // [rsp+40h] [rbp-C8h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v52; // [rsp+58h] [rbp-B0h]
  __int64 v53; // [rsp+60h] [rbp-A8h]
  WCHAR ClassName[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  v5 = **this;
  v6 = 0LL;
  *(_QWORD *)v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v7 = -1LL;
  if ( v5((ApplicationViewTraceLoggingHelpers *)this, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v49) >= 0 )
  {
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)v46,
            7uLL);
    v15 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        14LL,
        (__int64)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
        (const char *)(unsigned int)v29);
      v6 = *(char **)v46;
      goto LABEL_42;
    }
    v6 = *(char **)v46;
    v30 = *(_WORD **)v46;
    v31 = (char *)L"WinRT: " - *(_QWORD *)v46;
    v32 = 8LL;
    while ( 1 )
    {
      v33 = v32 - 1;
      if ( v32 == 1 )
        break;
      v34 = *(_WORD *)((char *)v30 + (_QWORD)v31);
      if ( !v34 )
        break;
      *v30 = v34;
      --v32;
      ++v30;
      if ( !v33 )
        goto LABEL_72;
    }
    if ( v32 )
      goto LABEL_54;
LABEL_72:
    --v30;
LABEL_54:
    *v30 = 0;
    v35 = *this;
    v47 = 7LL;
    pv = 0LL;
    v52 = -1LL;
    v36 = (int (__fastcall *)(ApplicationViewTraceLoggingHelpers *, LPVOID *, char *))v35[17];
    v53 = -1LL;
    if ( v36((ApplicationViewTraceLoggingHelpers *)this, &pv, v31) < 0 )
      goto LABEL_70;
    v37 = v52;
    v38 = pv;
    if ( v52 == -1 )
    {
      if ( pv )
      {
        v37 = -1LL;
        do
          ++v37;
        while ( *((_WORD *)pv + v37) );
      }
      else
      {
        v37 = 0LL;
      }
    }
    if ( !pv )
      goto LABEL_19;
    v39 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)v46,
            v37 + 7);
    if ( v39 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13,
        (unsigned int)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
        (const char *)(unsigned int)v39,
        v46[0]);
      v6 = *(char **)v46;
LABEL_70:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_19;
    }
    v40 = v37 + 1;
    v6 = *(char **)v46;
    v41 = (_WORD *)(*(_QWORD *)v46 + 2 * v47);
    if ( v37 > 0x7FFFFFFE )
    {
      if ( v37 == -1LL )
        goto LABEL_69;
    }
    else
    {
      v42 = v38 - (_BYTE *)v41;
      while ( v40 != 1 )
      {
        v43 = *(_WORD *)((char *)v41 + v42);
        if ( !v43 )
          break;
        *v41++ = v43;
        if ( !--v40 )
          goto LABEL_66;
      }
      if ( !v40 )
LABEL_66:
        --v41;
    }
    *v41 = 0;
LABEL_69:
    v47 += v37;
    goto LABEL_70;
  }
  v8 = 8LL;
  if ( !is_mul_ok(8uLL, 2uLL) )
  {
    v15 = -2147024362;
LABEL_97:
    v45 = 25LL;
LABEL_98:
    v44 = v15;
    goto LABEL_99;
  }
  v9 = (char *)CoTaskMemAlloc(0x10uLL);
  if ( !v9 )
  {
    v15 = -2147024882;
    goto LABEL_97;
  }
  v48 = 8LL;
  v10 = (char *)L"Win32: " - v9;
  *(_QWORD *)v46 = v9;
  v6 = v9;
  *(_WORD *)v9 = 0;
  while ( 1 )
  {
    v11 = v8 - 1;
    if ( v8 == 1 )
      break;
    v12 = *(_WORD *)&v9[v10];
    if ( !v12 )
      break;
    *(_WORD *)v9 = v12;
    --v8;
    v9 += 2;
    if ( !v11 )
      goto LABEL_79;
  }
  if ( v8 )
    goto LABEL_10;
LABEL_79:
  v9 -= 2;
LABEL_10:
  *(_WORD *)v9 = 0;
  v13 = *this;
  v47 = 7LL;
  v14 = v13[9]((ApplicationViewTraceLoggingHelpers *)this, (GUID *)&hWnd, (__int64 *)v10);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( GetClassNameW(hWnd, ClassName, 260) )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              v46,
              L"Class[%s] ",
              ClassName);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20,
          (unsigned int)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
          (const char *)(unsigned int)v16,
          v46[0]);
      v6 = *(char **)v46;
    }
    if ( InternalGetWindowText(hWnd, pString, 260) )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              v46,
              L"Title[%s]",
              pString);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x26,
          (unsigned int)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
          (const char *)(unsigned int)v17,
          v46[0]);
      v6 = *(char **)v46;
    }
LABEL_19:
    *(_QWORD *)a2 = 0LL;
    if ( v6 )
    {
      v18 = v47;
      v19 = 0LL;
      if ( v47 == -1 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( *(_WORD *)&v6[2 * v18] );
      }
      v20 = -1LL;
      do
        ++v20;
      while ( *(_WORD *)&v6[2 * v20] );
      if ( v18 == -1LL )
      {
        v18 = v20;
        v7 = v20;
      }
      else if ( v18 < v20 )
      {
        v7 = v18;
      }
      else
      {
        do
          ++v7;
        while ( *(_WORD *)&v6[2 * v7] );
      }
      v21 = v18 + 1;
      if ( v18 + 1 >= v18 && is_mul_ok(v21, 2uLL) )
      {
        v22 = 0;
        v23 = CoTaskMemAlloc(2 * v21);
        if ( v23 )
        {
          *v23 = 0;
          v19 = v23;
          if ( v21 - 1 > 0x7FFFFFFE )
          {
            if ( v21 )
              *v23 = 0;
          }
          else if ( v7 > 0x7FFFFFFE )
          {
            *v23 = 0;
          }
          else
          {
            v24 = v7 - v21;
            v25 = v6 - (char *)v23;
            while ( v24 + v21 )
            {
              v26 = *(_WORD *)((char *)v23 + v25);
              if ( !v26 )
                break;
              *v23++ = v26;
              if ( !--v21 )
                goto LABEL_87;
            }
            if ( v21 )
              goto LABEL_37;
LABEL_87:
            --v23;
LABEL_37:
            *v23 = 0;
          }
        }
        else
        {
          v22 = -2147024882;
        }
        v15 = v22;
        if ( v22 < 0 )
        {
          if ( v19 )
            CoTaskMemFree(v19);
        }
        else
        {
          *(_QWORD *)a2 = v19;
        }
      }
      else
      {
        v15 = -2147024362;
        v22 = -2147024362;
      }
      if ( v22 >= 0 )
      {
        v15 = 0;
        goto LABEL_42;
      }
    }
    else
    {
      v15 = -2147023728;
    }
    v45 = 42LL;
    goto LABEL_98;
  }
  v44 = (unsigned int)v14;
  v45 = 28LL;
LABEL_99:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v45,
    (__int64)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
    (const char *)v44);
LABEL_42:
  v27 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v15;
}
