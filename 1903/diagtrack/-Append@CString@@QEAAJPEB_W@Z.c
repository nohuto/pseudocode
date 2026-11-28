/*
 * XREFs of ?Append@CString@@QEAAJPEB_W@Z @ 0x1801E6474
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801E4EFC (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E57C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801E69D4 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DB68 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x180034388 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180034488 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WPP_SF_ @ 0x1801E2ECC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2EF0 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Append(CString *this, wchar_t *a2)
{
  wchar_t *v2; // r12
  CString *v3; // r14
  wchar_t *v4; // rsi
  __int64 v6; // r15
  int v7; // ebx
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r15
  size_t v11; // rax
  CString *v12; // rcx
  unsigned __int16 v13; // dx
  CString *v14; // rcx
  unsigned __int16 v15; // dx
  wchar_t *v18; // [rsp+80h] [rbp+18h]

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
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v7;
      v15 = 22;
    }
    else
    {
      if ( v8 + (unsigned int)v6 < *((_DWORD *)this + 2) && *(_QWORD *)this )
      {
        v7 = StringCchCatW(*(wchar_t **)this, *((unsigned int *)this + 2), a2);
        if ( v7 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x17u,
              (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
              v7);
          return (unsigned int)v7;
        }
        *((_DWORD *)v3 + 3) += v6;
        goto LABEL_35;
      }
      if ( v8 + 1 < v8 )
      {
        v7 = -2147024362;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return (unsigned int)v7;
        v15 = 24;
      }
      else
      {
        v9 = (unsigned int)v6;
        v10 = (unsigned int)v6 + (unsigned __int64)(v8 + 1);
        if ( v10 >= v9 )
        {
          v11 = 2 * v10;
          if ( !is_mul_ok(v10, 2uLL) )
            v11 = -1LL;
          try
          {
            v4 = (wchar_t *)operator new[](v11);
            v18 = v4;
          }
          catch ( ... )
          {
            v3 = this;
            v2 = a2;
            v4 = v18;
          }
          if ( !v4 )
          {
            if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Au,
                (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
            return (unsigned int)-2147024882;
          }
          *v4 = 0;
          if ( *(_QWORD *)v3 && (v7 = StringCchCopyW(v4, v10, *(wchar_t **)v3), v7 < 0) )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v13 = 27;
LABEL_29:
              WPP_SF_D(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v7);
            }
          }
          else
          {
            v7 = StringCchCatW(v4, v10, v2);
            if ( v7 >= 0 )
            {
              CString::UnInitialize(v3, 1);
              *(_QWORD *)v3 = v4;
              *((_DWORD *)v3 + 2) = v10;
              *((_DWORD *)v3 + 3) = v10 - 1;
LABEL_35:
              v7 = 0;
              goto LABEL_36;
            }
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v13 = 28;
              goto LABEL_29;
            }
          }
LABEL_36:
          if ( v4 && *(wchar_t **)v3 != v4 )
            operator delete(v4);
          return (unsigned int)v7;
        }
        v7 = -2147024362;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return (unsigned int)v7;
        v15 = 25;
      }
    }
    WPP_SF_(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
    return (unsigned int)v7;
  }
  return 0;
}
