/*
 * XREFs of ?Append@CString@@QEAAJPEB_W@Z @ 0x1801DBF74
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801DA9FC (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801DB2C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801DC4FC (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DAB8 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x18003D044 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003D144 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WPP_SF_ @ 0x1801D8A1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801D8A40 (WPP_SF_d.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Append(CString *this, wchar_t *a2)
{
  wchar_t *v2; // r12
  CString *v3; // r14
  wchar_t *v4; // rsi
  __int64 v6; // r15
  int v7; // ebx
  unsigned int v8; // ecx
  CString *v9; // rcx
  __int64 v10; // rdx
  const struct std::nothrow_t *v11; // rdx
  unsigned __int64 v12; // rcx
  size_t v13; // r15
  size_t v14; // rax
  __int64 v15; // r9
  CString *v16; // rcx
  unsigned __int16 v17; // dx
  wchar_t *v20; // [rsp+80h] [rbp+18h]

  v2 = a2;
  v3 = this;
  v4 = 0LL;
  if ( !a2 )
    return 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  if ( (_DWORD)v6 )
  {
    v8 = *((_DWORD *)this + 3);
    if ( v8 + (unsigned int)v6 < (unsigned int)v6 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v7;
      v10 = 22LL;
      goto LABEL_11;
    }
    if ( v8 + (unsigned int)v6 < *((_DWORD *)v3 + 2) && *(_QWORD *)v3 )
    {
      v7 = StringCchCatW(*(wchar_t **)v3, *((unsigned int *)v3 + 2), a2);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x17u,
            (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
            v7);
        return (unsigned int)v7;
      }
      *((_DWORD *)v3 + 3) += v6;
      goto LABEL_46;
    }
    if ( v8 + 1 < v8 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v7;
      v10 = 24LL;
      goto LABEL_11;
    }
    v12 = (unsigned int)v6 + (unsigned __int64)(v8 + 1);
    if ( v12 < (unsigned int)v6 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v7;
      v10 = 25LL;
LABEL_11:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, -1LL);
      return (unsigned int)v7;
    }
    v13 = v12;
    v14 = 2 * v12;
    if ( !is_mul_ok(v12, 2uLL) )
      v14 = -1LL;
    try
    {
      v4 = (wchar_t *)operator new[](v14);
      v20 = v4;
    }
    catch ( ... )
    {
      v3 = this;
      v2 = a2;
      v4 = v20;
    }
    if ( !v4 )
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v15);
      return (unsigned int)-2147024882;
    }
    *v4 = 0;
    if ( *(_QWORD *)v3 && (v7 = StringCchCopyW(v4, v13, *(wchar_t **)v3), v7 < 0) )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v17 = 27;
LABEL_40:
        WPP_SF_d(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v7);
      }
    }
    else
    {
      v7 = StringCchCatW(v4, v13, v2);
      if ( v7 >= 0 )
      {
        CString::UnInitialize(v3, 1);
        *(_QWORD *)v3 = v4;
        *((_DWORD *)v3 + 2) = v13;
        *((_DWORD *)v3 + 3) = v13 - 1;
LABEL_46:
        v7 = 0;
        goto LABEL_47;
      }
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v17 = 28;
        goto LABEL_40;
      }
    }
LABEL_47:
    if ( v4 && *(wchar_t **)v3 != v4 )
      operator delete(v4, v11);
    return (unsigned int)v7;
  }
  return 0;
}
