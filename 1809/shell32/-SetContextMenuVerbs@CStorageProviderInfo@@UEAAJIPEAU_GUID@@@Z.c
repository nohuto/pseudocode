/*
 * XREFs of ?SetContextMenuVerbs@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1803DD340
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1803D6F70 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 */

__int64 __fastcall CStorageProviderInfo::SetContextMenuVerbs(
        CStorageProviderInfo *this,
        unsigned int a2,
        struct _GUID *a3)
{
  __int64 v3; // rbx
  __int64 v7; // rbp
  CStorageProviderInfo *unique; // rax
  void **v9; // rsi
  void *v10; // r15
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *lpMem; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( a2 )
  {
    v7 = a2;
    unique = (CStorageProviderInfo *)wil::make_unique_nothrow<_GUID [0]>(&lpMem, a2);
    v9 = (void **)((char *)this + 280);
    if ( (CStorageProviderInfo *)((char *)this + 280) != unique )
    {
      v10 = *(void **)unique;
      *(_QWORD *)unique = 0LL;
      if ( v10 != *v9 )
      {
        CZeroInitNew::operator delete(*v9);
        *v9 = v10;
      }
    }
    CZeroInitNew::operator delete(lpMem);
    if ( !*v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        459LL,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    *((_DWORD *)this + 69) = a2;
    if ( a2 )
    {
      do
      {
        *(struct _GUID *)((char *)*v9 + v3 * 16) = a3[v3];
        ++v3;
        --v7;
      }
      while ( v7 );
    }
  }
  return 0LL;
}
