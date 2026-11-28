/*
 * XREFs of ?Attach@CString@@QEAAJPEBG@Z @ 0x180186B64
 * Callers:
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180184ED0 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180186ED4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Attach(CString *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  CString *v5; // rcx
  unsigned __int16 v6; // dx
  unsigned __int64 v7; // rdi

  v2 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    if ( v7 < 0xFFFFFFFF )
    {
      CString::UnInitialize(this, 1);
      *(_QWORD *)this = a2;
      *((_DWORD *)this + 2) = v7 + 1;
      *((_DWORD *)this + 3) = v7;
      return v2;
    }
    v2 = -2147483637;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 56;
      goto LABEL_5;
    }
  }
  else
  {
    v2 = -2147024809;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 55;
LABEL_5:
      WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
    }
  }
  return v2;
}
