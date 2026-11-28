/*
 * XREFs of ?SetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1803DD630
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1803D6F70 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 */

__int64 __fastcall CStorageProviderInfo::SetIconOverlayHandlerClsidArray(
        CStorageProviderInfo *this,
        unsigned int a2,
        struct _GUID *a3)
{
  __int64 v6; // rbp
  void *v7; // rbx
  _OWORD *v9; // rax
  char *v10; // r14
  void *v11; // rcx
  void *v12; // rcx
  _OWORD *v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 )
  {
    v6 = a2;
    wil::make_unique_nothrow<_GUID [0]>(&v13, a2);
    v7 = v13;
    if ( !v13 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        266LL,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)0x8007000ELL);
      CZeroInitNew::operator delete(0LL);
      return 2147942414LL;
    }
    if ( a2 )
    {
      v9 = v13;
      v10 = (char *)((char *)a3 - (char *)v13);
      do
      {
        *v9 = *(_OWORD *)((char *)v9 + (_QWORD)v10);
        ++v9;
        --v6;
      }
      while ( v6 );
    }
    v11 = (void *)*((_QWORD *)this + 37);
    if ( v7 != v11 )
    {
      CZeroInitNew::operator delete(v11);
      *((_QWORD *)this + 37) = v7;
    }
    CZeroInitNew::operator delete(0LL);
  }
  else
  {
    v12 = (void *)*((_QWORD *)this + 37);
    if ( v12 )
    {
      CZeroInitNew::operator delete(v12);
      *((_QWORD *)this + 37) = 0LL;
    }
  }
  *((_DWORD *)this + 72) = a2;
  return 0LL;
}
