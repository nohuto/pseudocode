/*
 * XREFs of ??1CBitBucketData@@EAE@XZ @ 0x69AF1E37
 * Callers:
 *     ??_GCBitBucketData@@EAEPAXI@Z @ 0x69AF2020 (--_GCBitBucketData@@EAEPAXI@Z.c)
 * Callees:
 *     ??1CIDLDataObj@@MAE@XZ @ 0x698B3487 (--1CIDLDataObj@@MAE@XZ.c)
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CBitBucketData::~CBitBucketData(CBitBucketData *this)
{
  CBitBucket *v2; // [esp-4h] [ebp-24h]
  void (__stdcall *v3)(HANDLE, void *); // [esp+8h] [ebp-18h] BYREF
  void (__stdcall *v4)(LPVOID); // [esp+Ch] [ebp-14h] BYREF

  v2 = (CBitBucket *)*((_DWORD *)this + 301);
  *(_DWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_DWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_DWORD *)this + 3) = &CBitBucketData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(v2);
  if ( *((_DWORD *)this + 300) )
  {
    v4 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 300);
    v3 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  if ( *((_DWORD *)this + 299) )
  {
    v3 = (void (__stdcall *)(HANDLE, void *))*((_DWORD *)this + 299);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v3);
  }
  CIDLDataObj::~CIDLDataObj(this);
}
