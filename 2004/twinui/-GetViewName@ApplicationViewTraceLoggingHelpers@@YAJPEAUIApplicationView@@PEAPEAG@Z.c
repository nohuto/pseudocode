/*
 * XREFs of ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800A1310
 * Callers:
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x1800A0CB0 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800456D4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A17A0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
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
  __int16 v11; // dx
  int (__fastcall **v12)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // rcx
  void *v18; // r15
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbx
  int v21; // esi
  _WORD *v22; // rax
  unsigned __int64 v23; // rdi
  signed __int64 v24; // rdx
  __int16 v25; // cx
  __int64 v26; // rcx
  int v28; // eax
  _WORD *v29; // rax
  char *v30; // r8
  __int64 i; // rbx
  __int16 v32; // dx
  int (__fastcall **v33)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  int (__fastcall *v34)(ApplicationViewTraceLoggingHelpers *, LPVOID *, char *); // rax
  unsigned __int64 v35; // rsi
  _BYTE *v36; // rbx
  int v37; // eax
  unsigned __int64 v38; // rdx
  _WORD *v39; // rcx
  signed __int64 v40; // rbx
  __int16 v41; // ax
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  int v44[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v45; // [rsp+30h] [rbp-D8h]
  __int64 v46; // [rsp+38h] [rbp-D0h]
  __int64 v47; // [rsp+40h] [rbp-C8h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+58h] [rbp-B0h]
  __int64 v51; // [rsp+60h] [rbp-A8h]
  WCHAR ClassName[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  v5 = **this;
  v6 = 0LL;
  *(_QWORD *)v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v7 = -1LL;
  if ( v5((ApplicationViewTraceLoggingHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v47) >= 0 )
  {
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)v44,
            7uLL);
    v14 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE,
        (__int64)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
        (const char *)(unsigned int)v28);
      v6 = *(char **)v44;
      goto LABEL_42;
    }
    v6 = *(char **)v44;
    v29 = *(_WORD **)v44;
    v30 = (char *)L"WinRT: " - *(_QWORD *)v44;
    for ( i = 8LL; i != 1; --i )
    {
      v32 = *(_WORD *)((char *)v29 + (_QWORD)v30);
      if ( !v32 )
        break;
      *v29++ = v32;
    }
    if ( !i )
      --v29;
    *v29 = 0;
    v33 = *this;
    v45 = 7LL;
    pv = 0LL;
    v50 = -1LL;
    v34 = (int (__fastcall *)(ApplicationViewTraceLoggingHelpers *, LPVOID *, char *))v33[17];
    v51 = -1LL;
    if ( v34((ApplicationViewTraceLoggingHelpers *)this, &pv, v30) < 0 )
      goto LABEL_70;
    v35 = v50;
    v36 = pv;
    if ( v50 == -1 )
    {
      if ( pv )
      {
        v35 = -1LL;
        do
          ++v35;
        while ( *((_WORD *)pv + v35) );
      }
      else
      {
        v35 = 0LL;
      }
    }
    if ( !pv )
      goto LABEL_19;
    v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)v44,
            v35 + 7);
    if ( v37 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13,
        (__int64)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
        (const char *)(unsigned int)v37);
      v6 = *(char **)v44;
LABEL_70:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_19;
    }
    v38 = v35 + 1;
    v6 = *(char **)v44;
    v39 = (_WORD *)(*(_QWORD *)v44 + 2 * v45);
    if ( v35 > 0x7FFFFFFE )
    {
      if ( v35 == -1LL )
        goto LABEL_69;
    }
    else
    {
      v40 = v36 - (_BYTE *)v39;
      while ( v38 != 1 )
      {
        v41 = *(_WORD *)((char *)v39 + v40);
        if ( !v41 )
          break;
        *v39++ = v41;
        if ( !--v38 )
          goto LABEL_66;
      }
      if ( !v38 )
LABEL_66:
        --v39;
    }
    *v39 = 0;
LABEL_69:
    v45 += v35;
    goto LABEL_70;
  }
  v8 = 8LL;
  if ( !is_mul_ok(8uLL, 2uLL) )
  {
    v14 = -2147024362;
LABEL_92:
    v43 = 25LL;
LABEL_93:
    v42 = v14;
    goto LABEL_94;
  }
  v9 = (char *)CoTaskMemAlloc(0x10uLL);
  if ( !v9 )
  {
    v14 = -2147024882;
    goto LABEL_92;
  }
  v46 = 8LL;
  v10 = (char *)L"Win32: " - v9;
  *(_QWORD *)v44 = v9;
  v6 = v9;
  *(_WORD *)v9 = 0;
  while ( v8 != 1 )
  {
    v11 = *(_WORD *)&v9[v10];
    if ( !v11 )
      break;
    *(_WORD *)v9 = v11;
    --v8;
    v9 += 2;
  }
  if ( !v8 )
    v9 -= 2;
  *(_WORD *)v9 = 0;
  v12 = *this;
  v45 = 7LL;
  v13 = v12[9]((ApplicationViewTraceLoggingHelpers *)this, (GUID *)&hWnd, (__int64 *)v10);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( GetClassNameW(hWnd, ClassName, 260) )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              v44,
              L"Class[%s] ",
              ClassName);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20,
          (__int64)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
          (const char *)(unsigned int)v15);
      v6 = *(char **)v44;
    }
    if ( InternalGetWindowText(hWnd, pString, 260) )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              v44,
              L"Title[%s]",
              pString);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x26,
          (__int64)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
          (const char *)(unsigned int)v16);
      v6 = *(char **)v44;
    }
LABEL_19:
    *(_QWORD *)a2 = 0LL;
    if ( v6 )
    {
      v17 = v45;
      v18 = 0LL;
      if ( v45 == -1 )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( *(_WORD *)&v6[2 * v17] );
      }
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)&v6[2 * v19] );
      if ( v17 == -1LL )
      {
        v17 = v19;
        v7 = v19;
      }
      else if ( v17 < v19 )
      {
        v7 = v17;
      }
      else
      {
        do
          ++v7;
        while ( *(_WORD *)&v6[2 * v7] );
      }
      v20 = v17 + 1;
      if ( v17 + 1 >= v17 && is_mul_ok(v20, 2uLL) )
      {
        v21 = 0;
        v22 = CoTaskMemAlloc(2 * v20);
        if ( v22 )
        {
          *v22 = 0;
          v18 = v22;
          if ( v20 - 1 <= 0x7FFFFFFE && v7 <= 0x7FFFFFFE )
          {
            v23 = v7 - v20;
            v24 = v6 - (char *)v22;
            while ( v23 + v20 )
            {
              v25 = *(_WORD *)((char *)v22 + v24);
              if ( !v25 )
                break;
              *v22++ = v25;
              if ( !--v20 )
                goto LABEL_84;
            }
            if ( v20 )
              goto LABEL_37;
LABEL_84:
            --v22;
LABEL_37:
            *v22 = 0;
          }
        }
        else
        {
          v21 = -2147024882;
        }
        v14 = v21;
        if ( v21 < 0 )
        {
          if ( v18 )
            CoTaskMemFree(v18);
        }
        else
        {
          *(_QWORD *)a2 = v18;
        }
      }
      else
      {
        v14 = -2147024362;
        v21 = -2147024362;
      }
      if ( v21 >= 0 )
      {
        v14 = 0;
        goto LABEL_42;
      }
    }
    else
    {
      v14 = -2147023728;
    }
    v43 = 42LL;
    goto LABEL_93;
  }
  v42 = (unsigned int)v13;
  v43 = 28LL;
LABEL_94:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v43,
    (__int64)"internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
    (const char *)v42);
LABEL_42:
  v26 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v14;
}
