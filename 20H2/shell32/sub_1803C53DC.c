/*
 * XREFs of sub_1803C53DC @ 0x1803C53DC
 * Callers:
 *     sub_1803C30D0 @ 0x1803C30D0 (sub_1803C30D0.c)
 *     sub_1803C3140 @ 0x1803C3140 (sub_1803C3140.c)
 *     sub_1803C3350 @ 0x1803C3350 (sub_1803C3350.c)
 *     sub_1803C4090 @ 0x1803C4090 (sub_1803C4090.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803C53DC(__int64 a1)
{
  HRESULT v1; // ebx
  void **ppv; // rdi
  HRESULT v3; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  ppv = (void **)(a1 + 160);
  if ( !*(_QWORD *)(a1 + 160) )
  {
    v3 = SHGetKnownFolderIDList_0(&stru_1805FCBE8, 0x8000u, 0LL, &ppidl);
    if ( v3 == -2147024891 )
      v3 = SHGetKnownFolderIDList_0(&stru_1805FCBE8, 0x4000u, 0LL, &ppidl);
    if ( v3 >= 0 || (v1 = SHGetKnownFolderIDList_0(&stru_1805F44C0, 0x4000u, 0LL, &ppidl), v1 >= 0) )
    {
      v1 = SHBindToObject(0LL, ppidl, 0LL, &stru_1805F4748, ppv);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v1;
}
