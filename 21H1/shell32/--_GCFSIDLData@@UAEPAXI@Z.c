/*
 * XREFs of ??_GCFSIDLData@@UAEPAXI@Z @ 0x69AC6520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIDLDataObj@@MAE@XZ @ 0x698B3487 (--1CIDLDataObj@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

CFSIDLData *__thiscall CFSIDLData::`scalar deleting destructor'(CFSIDLData *this, char a2)
{
  void (__stdcall *v4)(HANDLE, void *); // [esp+8h] [ebp-18h] BYREF
  void (__stdcall *v5)(LPVOID); // [esp+Ch] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 300) )
  {
    v5 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 300);
    v4 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  if ( *((_DWORD *)this + 299) )
  {
    v4 = (void (__stdcall *)(HANDLE, void *))*((_DWORD *)this + 299);
    v5 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v4);
  }
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
