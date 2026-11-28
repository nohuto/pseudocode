/*
 * XREFs of ?GetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJPEAIPEAPEAU_GUID@@@Z @ 0x180370300
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA?AV?$unique_ptr@$$BY0A@URECTF@@U?$default_delete@$$BY0A@URECTF@@@wistd@@@wistd@@_K@Z @ 0x1800019D0 (--$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA-AV-$unique_ptr@$$BY0A@URECTF@@U-$default_delete@$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderInfo::GetIconOverlayHandlerClsidArray(
        CStorageProviderInfo *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // edi
  unsigned int v7; // eax
  struct _GUID *v8; // rbx
  unsigned int v10; // eax
  __int64 v11; // rcx
  void *lpMem; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0;
  *a2 = 0;
  *a3 = 0LL;
  v7 = *((_DWORD *)this + 72);
  if ( v7 )
  {
    wil::make_unique_nothrow<RECTF [0]>(&lpMem, v7);
    v8 = (struct _GUID *)lpMem;
    if ( !lpMem )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF9,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)0x8007000ELL);
      CZeroInitNew::operator delete(0LL);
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
    CZeroInitNew::operator delete(0LL);
  }
  return 0LL;
}
