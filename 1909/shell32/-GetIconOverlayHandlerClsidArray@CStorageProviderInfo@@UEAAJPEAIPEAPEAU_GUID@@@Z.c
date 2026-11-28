/*
 * XREFs of ?GetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJPEAIPEAPEAU_GUID@@@Z @ 0x1803D8370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1803D5AF8 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 */

__int64 __fastcall CStorageProviderInfo::GetIconOverlayHandlerClsidArray(
        CStorageProviderInfo *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // eax
  struct _GUID *v8; // rax
  unsigned int v10; // ecx
  __int64 v11; // rdx
  struct _GUID *v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  *a2 = 0;
  *a3 = 0LL;
  v7 = *((_DWORD *)this + 72);
  if ( v7 )
  {
    wil::make_unique_nothrow<_GUID [0]>(&v12, v7);
    v8 = v12;
    if ( !v12 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF9,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v10 = *((_DWORD *)this + 72);
    if ( v10 )
    {
      do
      {
        v11 = v3++;
        v8[v11] = *(struct _GUID *)(*((_QWORD *)this + 37) + 16 * v11);
        v10 = *((_DWORD *)this + 72);
      }
      while ( v3 < v10 );
    }
    *a2 = v10;
    *a3 = v8;
  }
  return 0LL;
}
