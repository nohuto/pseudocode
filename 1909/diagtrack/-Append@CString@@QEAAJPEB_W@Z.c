/*
 * XREFs of ?Append@CString@@QEAAJPEB_W@Z @ 0x1801E61F4
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801E4C7C (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E5544 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801E6754 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DE28 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x18003E7B8 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003E8B8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2C20 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Append(CString *this, wchar_t *a2, __int64 a3, __int64 a4)
{
  wchar_t *v4; // r12
  CString *v5; // r14
  wchar_t *v6; // rsi
  __int64 v8; // r15
  int v9; // ebx
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r15
  size_t v13; // rax
  __int64 v14; // r9
  CString *v15; // rcx
  unsigned __int16 v16; // dx
  CString *v17; // rcx
  __int64 v18; // rdx
  wchar_t *v21; // [rsp+80h] [rbp+18h]

  v4 = a2;
  v5 = this;
  v6 = 0LL;
  if ( !a2 )
    return 0LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  if ( (_DWORD)v8 )
  {
    v10 = *((_DWORD *)this + 3);
    if ( v10 + (unsigned int)v8 < (unsigned int)v8 )
    {
      v9 = -2147024362;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v9;
      v18 = 22LL;
    }
    else
    {
      if ( v10 + (unsigned int)v8 < *((_DWORD *)this + 2) && *(_QWORD *)this )
      {
        v9 = StringCchCatW(*(wchar_t **)this, *((unsigned int *)this + 2), a2);
        if ( v9 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x17u,
              (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
              v9);
          return (unsigned int)v9;
        }
        *((_DWORD *)v5 + 3) += v8;
        goto LABEL_35;
      }
      if ( v10 + 1 < v10 )
      {
        v9 = -2147024362;
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return (unsigned int)v9;
        v18 = 24LL;
      }
      else
      {
        v11 = (unsigned int)v8;
        v12 = (unsigned int)v8 + (unsigned __int64)(v10 + 1);
        if ( v12 >= v11 )
        {
          v13 = 2 * v12;
          if ( !is_mul_ok(v12, 2uLL) )
            v13 = -1LL;
          try
          {
            v6 = (wchar_t *)operator new[](v13);
            v21 = v6;
          }
          catch ( ... )
          {
            v5 = this;
            v4 = a2;
            v6 = v21;
          }
          if ( !v6 )
          {
            if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v14);
            return (unsigned int)-2147024882;
          }
          *v6 = 0;
          if ( *(_QWORD *)v5 && (v9 = StringCchCopyW(v6, v12, *(wchar_t **)v5), v9 < 0) )
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v16 = 27;
LABEL_29:
              WPP_SF_D(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v9);
            }
          }
          else
          {
            v9 = StringCchCatW(v6, v12, v4);
            if ( v9 >= 0 )
            {
              CString::UnInitialize(v5, 1);
              *(_QWORD *)v5 = v6;
              *((_DWORD *)v5 + 2) = v12;
              *((_DWORD *)v5 + 3) = v12 - 1;
LABEL_35:
              v9 = 0;
              goto LABEL_36;
            }
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v16 = 28;
              goto LABEL_29;
            }
          }
LABEL_36:
          if ( v6 && *(wchar_t **)v5 != v6 )
            operator delete(v6);
          return (unsigned int)v9;
        }
        v9 = -2147024362;
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return (unsigned int)v9;
        v18 = 25LL;
      }
    }
    WPP_SF_(*((_QWORD *)v17 + 2), v18, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, a4);
    return (unsigned int)v9;
  }
  return 0;
}
