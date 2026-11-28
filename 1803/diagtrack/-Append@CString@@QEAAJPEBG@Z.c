/*
 * XREFs of ?Append@CString@@QEAAJPEBG@Z @ 0x180186870
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18018533C (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180185C00 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180186DE4 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180031CB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031DAC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180186ED4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Append(CString *this, size_t *a2)
{
  size_t *v2; // r12
  CString *v3; // r14
  unsigned __int16 *v4; // rsi
  __int64 v6; // r15
  int v7; // ebx
  unsigned int v8; // ecx
  CString *v9; // rcx
  unsigned __int16 v10; // dx
  unsigned __int64 v11; // rcx
  size_t v12; // r15
  CString *v13; // rcx
  unsigned __int16 v14; // dx
  unsigned __int16 *v17; // [rsp+80h] [rbp+18h]

  v2 = a2;
  v3 = this;
  v4 = 0LL;
  if ( !a2 )
    return 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *((_WORD *)a2 + v6) );
  if ( (_DWORD)v6 )
  {
    v8 = *((_DWORD *)this + 3);
    if ( v8 + (unsigned int)v6 < (unsigned int)v6 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v7;
      v10 = 22;
      goto LABEL_11;
    }
    if ( v8 + (unsigned int)v6 < *((_DWORD *)v3 + 2) && *(_QWORD *)v3 )
    {
      v7 = StringCchCatW(*(unsigned __int16 **)v3, *((unsigned int *)v3 + 2), a2);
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
      goto LABEL_44;
    }
    if ( v8 + 1 < v8 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v7;
      v10 = 24;
      goto LABEL_11;
    }
    v11 = (unsigned int)v6 + (unsigned __int64)(v8 + 1);
    if ( v11 < (unsigned int)v6 )
    {
      v7 = -2147024362;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)v7;
      v10 = 25;
LABEL_11:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
      return (unsigned int)v7;
    }
    v12 = v11;
    try
    {
      v4 = (unsigned __int16 *)operator new[](saturated_mul(v11, 2uLL));
      v17 = v4;
    }
    catch ( ... )
    {
      v3 = this;
      v2 = a2;
      v4 = v17;
    }
    if ( !v4 )
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
      return (unsigned int)-2147024882;
    }
    *v4 = 0;
    if ( *(_QWORD *)v3 && (v7 = StringCchCopyW(v4, v12, *(size_t **)v3), v7 < 0) )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v14 = 27;
LABEL_38:
        WPP_SF_D(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v7);
      }
    }
    else
    {
      v7 = StringCchCatW(v4, v12, v2);
      if ( v7 >= 0 )
      {
        CString::UnInitialize(v3, 1);
        *(_QWORD *)v3 = v4;
        *((_DWORD *)v3 + 2) = v12;
        *((_DWORD *)v3 + 3) = v12 - 1;
LABEL_44:
        v7 = 0;
        goto LABEL_45;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v14 = 28;
        goto LABEL_38;
      }
    }
LABEL_45:
    if ( v4 && *(unsigned __int16 **)v3 != v4 )
      operator delete(v4);
    return (unsigned int)v7;
  }
  return 0;
}
