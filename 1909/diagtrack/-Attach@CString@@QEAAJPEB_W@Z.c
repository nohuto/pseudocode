/*
 * XREFs of ?Attach@CString@@QEAAJPEB_W@Z @ 0x1801E64D0
 * Callers:
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1801E4800 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Attach(CString *this, const wchar_t *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  CString *v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi

  v4 = 0;
  if ( a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    if ( v9 < 0xFFFFFFFF )
    {
      CString::UnInitialize(this, 1);
      *(_QWORD *)this = a2;
      *((_DWORD *)this + 2) = v9 + 1;
      *((_DWORD *)this + 3) = v9;
      return v4;
    }
    v4 = -2147483637;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 56LL;
      goto LABEL_5;
    }
  }
  else
  {
    v4 = -2147024809;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 55LL;
LABEL_5:
      WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, a4);
    }
  }
  return v4;
}
