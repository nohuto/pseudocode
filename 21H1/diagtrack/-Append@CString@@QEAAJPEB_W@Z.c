/*
 * XREFs of ?Append@CString@@QEAAJPEB_W@Z @ 0x180067F8C
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180067D94 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180068274 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x180138E9C (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180069AB0 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x180069B60 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     WPP_SF_D @ 0x180160234 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180161020 (WPP_SF_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180168148 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall CString::Append(CString *this, const wchar_t *a2)
{
  wchar_t *v4; // r14
  __int64 v5; // r15
  unsigned int v6; // eax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r15
  const struct std::nothrow_t *v9; // rdx
  unsigned int v10; // ebx
  _QWORD *v11; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rdx

  v4 = 0LL;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    if ( (_DWORD)v5 )
    {
      v6 = *((_DWORD *)this + 3);
      if ( v6 + (unsigned int)v5 < (unsigned int)v5 )
      {
        v10 = -2147024362;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v10;
        v15 = 22LL;
        goto LABEL_49;
      }
      if ( v6 + (unsigned int)v5 < *((_DWORD *)this + 2) && *(_QWORD *)this )
      {
        v10 = StringCchCatW(*(wchar_t **)this, *((unsigned int *)this + 2), a2);
        if ( (v10 & 0x80000000) != 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, v10);
          return v10;
        }
        *((_DWORD *)this + 3) += v5;
        goto LABEL_19;
      }
      if ( v6 + 1 < v6 )
      {
        v10 = -2147024362;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v10;
        v15 = 24LL;
        goto LABEL_49;
      }
      v7 = (unsigned int)v5;
      v8 = (unsigned int)v5 + (unsigned __int64)(v6 + 1);
      if ( v8 >= v7 )
      {
        v4 = (wchar_t *)operator new[](saturated_mul(v8, 2uLL));
        if ( !v4 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
          return (unsigned int)-2147024882;
        }
        *v4 = 0;
        if ( *(_QWORD *)this && (v10 = StringCchCopyW(v4, v8, *(const wchar_t **)this), (v10 & 0x80000000) != 0) )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v13 = 27LL;
LABEL_36:
            WPP_SF_D(v11[2], v13, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, v10);
          }
        }
        else
        {
          v10 = StringCchCatW(v4, v8, a2);
          if ( (v10 & 0x80000000) == 0 )
          {
            if ( *(_QWORD *)this )
              operator delete(*(void **)this, v9);
            *(_QWORD *)this = v4;
            *((_DWORD *)this + 2) = v8;
            *((_DWORD *)this + 3) = v8 - 1;
LABEL_19:
            v10 = 0;
            goto LABEL_13;
          }
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v13 = 28LL;
            goto LABEL_36;
          }
        }
LABEL_13:
        if ( v4 )
        {
          if ( *(wchar_t **)this != v4 )
            operator delete(v4, v9);
        }
        return v10;
      }
      v10 = -2147024362;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v15 = 25LL;
LABEL_49:
        WPP_SF_(v14[2], v15, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
      }
    }
    else
    {
      return 0;
    }
    return v10;
  }
  return 0LL;
}
