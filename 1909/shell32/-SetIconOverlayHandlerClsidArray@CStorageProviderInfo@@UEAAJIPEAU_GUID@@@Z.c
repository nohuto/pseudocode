/*
 * XREFs of ?SetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1803DBFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1803D5AF8 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 */

__int64 __fastcall CStorageProviderInfo::SetIconOverlayHandlerClsidArray(
        CStorageProviderInfo *this,
        unsigned int a2,
        struct _GUID *a3)
{
  __int64 v6; // rsi
  _OWORD *v7; // rax
  _OWORD *v9; // rcx
  char *v10; // rbp
  void *v11; // rcx
  _OWORD *v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 )
  {
    v6 = a2;
    wil::make_unique_nothrow<_GUID [0]>(&v12, a2);
    v7 = v12;
    if ( !v12 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    if ( a2 )
    {
      v9 = v12;
      v10 = (char *)((char *)a3 - (char *)v12);
      do
      {
        *v9 = *(_OWORD *)&v10[(_QWORD)v9];
        ++v9;
        --v6;
      }
      while ( v6 );
    }
    v11 = (void *)*((_QWORD *)this + 37);
    *((_QWORD *)this + 37) = v7;
  }
  else
  {
    v11 = (void *)*((_QWORD *)this + 37);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( v11 )
    CZeroInitNew::operator delete(v11);
  *((_DWORD *)this + 72) = a2;
  return 0LL;
}
