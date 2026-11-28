/*
 * XREFs of sub_1800F8550 @ 0x1800F8550
 * Callers:
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     sub_1801056F8 @ 0x1801056F8 (sub_1801056F8.c)
 * Callees:
 *     sub_18003355C @ 0x18003355C (sub_18003355C.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F8550(void **ppvObj, int a2)
{
  HRESULT v2; // ebx
  __int16 v3; // bp
  int v5; // edi
  __int64 (__fastcall *v6)(void *, _QWORD, _QWORD); // rsi
  unsigned int SystemMetrics; // ebx
  unsigned int v8; // eax
  int v10; // ecx
  void *v11; // rdi
  void *ppvObja; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  *((_DWORD *)ppvObj + 3) = a2;
  *ppvObj = 0LL;
  v3 = a2;
  if ( (a2 & 0x100) == 0 )
    goto LABEL_7;
  if ( (a2 & 5) == 4 )
  {
    v10 = 0;
    goto LABEL_11;
  }
  if ( (a2 & 5) == 5 )
  {
    v10 = 1;
LABEL_11:
    v2 = SHGetImageList(v10, &stru_1805F3270, ppvObj);
    goto LABEL_7;
  }
  v2 = SHGetImageList(-1, &stru_1805F3BD0, &ppvObja);
  if ( v2 >= 0 )
  {
    v5 = (v3 & 1) != 0 ? 0x26 : 0;
    v6 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObja + 256LL);
    SystemMetrics = GetSystemMetrics(v5 + 12);
    v8 = GetSystemMetrics(v5 + 11);
    v2 = v6(ppvObja, v8, SystemMetrics);
    if ( v2 >= 0 )
      *ppvObj = ppvObja;
  }
LABEL_7:
  *((_DWORD *)ppvObj + 2) = 0;
  if ( v3 < 0 && (int)sub_18003355C(1, &ppvObja) >= 0 )
  {
    v11 = ppvObja;
    if ( (*(int (__fastcall **)(void *, _QWORD, __int64, void **, int, int))(*(_QWORD *)ppvObja + 32LL))(
           ppvObja,
           0LL,
           0xFFFFFFFFLL,
           &ppvObja,
           1,
           1) >= 0 )
      *((_DWORD *)ppvObj + 2) = (_DWORD)ppvObja;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v2;
}
