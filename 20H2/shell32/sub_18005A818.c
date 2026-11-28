/*
 * XREFs of sub_18005A818 @ 0x18005A818
 * Callers:
 *     sub_18005ABE8 @ 0x18005ABE8 (sub_18005ABE8.c)
 * Callees:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 *     sub_180059B98 @ 0x180059B98 (sub_180059B98.c)
 *     sub_18005A74C @ 0x18005A74C (sub_18005A74C.c)
 *     sub_1800B8368 @ 0x1800B8368 (sub_1800B8368.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804E1694 @ 0x1804E1694 (sub_1804E1694.c)
 *     sub_1804E1B78 @ 0x1804E1B78 (sub_1804E1B78.c)
 *     sub_1804E3094 @ 0x1804E3094 (sub_1804E3094.c)
 */

void __fastcall sub_18005A818(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        HDC a7,
        _DWORD *a8,
        int *a9,
        int *a10)
{
  HDC v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r12
  _RTL_CRITICAL_SECTION *v14; // rdi
  char v15; // r15
  ULONG_PTR SpinCount; // rbx
  _RTL_CRITICAL_SECTION *v17; // rbx
  void *v18; // r14
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HDC v21; // r15
  HGDIOBJ v22; // r14
  UINT v23; // edi
  unsigned int v24; // r14d
  __int64 v25; // rax
  __int64 v26; // r14
  __int64 v27; // rdi
  int v28; // ebx
  void *v29; // rcx
  void *v30; // rcx
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  int *v36; // [rsp+88h] [rbp-78h]
  UINT dpi; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v38[3]; // [rsp+94h] [rbp-6Ch] BYREF
  _DWORD pvParam[128]; // [rsp+A0h] [rbp-60h] BYREF

  v11 = a7;
  v34 = a5;
  v35 = a6;
  v36 = a10;
  v12 = *(_QWORD *)(a1 + 16);
  v32 = a4;
  v33 = a3;
  v13 = a2;
  if ( v12 && *(int *)(v12 + 320) >= 2 || GetSystemMetrics(67) )
  {
    v15 = 0;
    if ( *(_QWORD *)(a1 + 8 * v13 + 88) )
      goto LABEL_6;
  }
  else
  {
    v14 = *(_RTL_CRITICAL_SECTION **)(a1 + 80);
    v15 = 1;
    if ( !v14 )
      goto LABEL_6;
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
    SpinCount = v14[1].SpinCount;
    LeaveCriticalSection(v14);
    if ( SpinCount )
      goto LABEL_6;
    v11 = a7;
  }
  v23 = a8[2] - *a8;
  v24 = a8[3] - a8[1];
  v31 = 0LL;
  v25 = *(_QWORD *)(a1 + 40);
  dpi = v23;
  v38[0] = v24;
  if ( !v25 )
  {
    v25 = v32;
    *(_QWORD *)(a1 + 40) = v32;
  }
  if ( v33 != v25 || !v15 )
    goto LABEL_38;
  if ( (sub_1800B8368(a1, v34) & 1) != 0 )
  {
    if ( (int)sub_1804E1B78(a1, a8) >= 0 )
      goto LABEL_6;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(a1 + 28) || (int)sub_180034710(a1, v23, v24, *(_DWORD *)(a1 + 24), &v31) < 0 )
LABEL_38:
    sub_1804E1694(a1, v11, a8, &v31);
  v26 = v31;
  if ( v31 )
  {
    if ( v15 )
    {
      v27 = *(_QWORD *)(a1 + 80);
      v28 = *(_DWORD *)(a1 + 24);
      EnterCriticalSection((LPCRITICAL_SECTION)v27);
      *(_DWORD *)(v27 + 60) = dpi;
      *(_DWORD *)(v27 + 64) = v38[0];
      *(_QWORD *)(v27 + 72) = v26;
      *(_DWORD *)(v27 + 68) = v28;
      LeaveCriticalSection((LPCRITICAL_SECTION)v27);
    }
    else
    {
      *(_QWORD *)(a1 + 8 * v13 + 88) = v31;
    }
  }
LABEL_6:
  if ( !a7 )
    return;
  if ( v15 )
  {
    v17 = *(_RTL_CRITICAL_SECTION **)(a1 + 80);
    if ( v17 )
    {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
      v18 = (void *)v17[1].SpinCount;
      if ( v18 && (CompatibleDC = CreateCompatibleDC(0LL), (hdcSrc = CompatibleDC) != 0LL) )
      {
        v21 = a7;
        v22 = SelectObject(CompatibleDC, v18);
        if ( v22 )
        {
          BitBlt(a7, *a9, a9[1], a9[2] - *a9, a9[3] - a9[1], hdcSrc, *a9 - *a8, a9[1] - a8[1], 0xCC0020u);
          SelectObject(hdcSrc, v22);
        }
        DeleteObject(hdcSrc);
      }
      else
      {
        v21 = a7;
      }
      LeaveCriticalSection(v17);
      goto LABEL_15;
    }
    goto LABEL_43;
  }
  v30 = *(void **)(a1 + 8 * v13 + 88);
  if ( !v30 )
  {
LABEL_43:
    v21 = a7;
    goto LABEL_15;
  }
  sub_1804E3094(v30, a7);
  v21 = a7;
LABEL_15:
  if ( sub_180059B98() && (int)GetDpiForMonitor(v35, 0LL, &dpi, v38) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 16 * (v13 + 14)) != dpi )
    {
      pvParam[0] = 504;
      memset(&pvParam[1], 0, 0x1F4uLL);
      if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, pvParam, 0, dpi) )
      {
        v29 = *(void **)(a1 + 16 * v13 + 216);
        if ( v29 )
          DeleteObject(v29);
        *(_QWORD *)(a1 + 16 * v13 + 216) = CreateFontIndirectW((const LOGFONTW *)&pvParam[6]);
        *(_DWORD *)(a1 + 16 * (v13 + 14)) = dpi;
      }
    }
    sub_18005A74C(v21, v36, *(void **)(a1 + 16 * v13 + 216));
  }
}
