/*
 * XREFs of ?SetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1800269B0
 * Callers:
 *     ?SetIconOverlayHandlerClsidArrayHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x18004CB18 (-SetIconOverlayHandlerClsidArrayHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA?AV?$unique_ptr@$$BY0A@URECTF@@U?$default_delete@$$BY0A@URECTF@@@wistd@@@wistd@@_K@Z @ 0x1800019D0 (--$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA-AV-$unique_ptr@$$BY0A@URECTF@@U-$default_delete@$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderInfo::SetIconOverlayHandlerClsidArray(
        CStorageProviderInfo *this,
        unsigned int a2,
        struct _GUID *a3)
{
  void *v6; // rcx
  __int64 v8; // rbp
  void *v9; // rbx
  _OWORD *v10; // rax
  signed __int64 v11; // r14
  void *v12; // rcx
  void *lpMem; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a2 )
  {
    v6 = (void *)*((_QWORD *)this + 37);
    if ( v6 )
    {
      CZeroInitNew::operator delete(v6);
      *((_QWORD *)this + 37) = 0LL;
    }
LABEL_4:
    *((_DWORD *)this + 72) = a2;
    return 0LL;
  }
  v8 = a2;
  wil::make_unique_nothrow<RECTF [0]>(&lpMem, a2);
  v9 = lpMem;
  if ( lpMem )
  {
    if ( a2 )
    {
      v10 = lpMem;
      v11 = (char *)a3 - (_BYTE *)lpMem;
      do
      {
        *v10 = *(_OWORD *)((char *)v10 + v11);
        ++v10;
        --v8;
      }
      while ( v8 );
    }
    v12 = (void *)*((_QWORD *)this + 37);
    if ( v9 != v12 )
    {
      CZeroInitNew::operator delete(v12);
      *((_QWORD *)this + 37) = v9;
    }
    CZeroInitNew::operator delete(0LL);
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10A,
    (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)0x8007000ELL,
    0);
  CZeroInitNew::operator delete(0LL);
  return 2147942414LL;
}
