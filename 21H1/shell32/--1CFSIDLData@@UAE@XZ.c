/*
 * XREFs of ??1CFSIDLData@@UAE@XZ @ 0x69AC6461
 * Callers:
 *     ??0CNetFolderDataObj@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69C23BD8 (--0CNetFolderDataObj@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1CIDLDataObj@@MAE@XZ @ 0x698B3487 (--1CIDLDataObj@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CFSIDLData::~CFSIDLData(CFSIDLData *this)
{
  void (__stdcall *v2)(HANDLE, void *); // [esp+8h] [ebp-18h] BYREF
  void (__stdcall *v3)(LPVOID); // [esp+Ch] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 300) )
  {
    v3 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 300);
    v2 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  if ( *((_DWORD *)this + 299) )
  {
    v2 = (void (__stdcall *)(HANDLE, void *))*((_DWORD *)this + 299);
    v3 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
  CIDLDataObj::~CIDLDataObj(this);
}
