/*
 * XREFs of sub_1800B7884 @ 0x1800B7884
 * Callers:
 *     sub_1800B7090 @ 0x1800B7090 (sub_1800B7090.c)
 *     sub_1805420B8 @ 0x1805420B8 (sub_1805420B8.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800B79B0 @ 0x1800B79B0 (sub_1800B79B0.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

void __fastcall sub_1800B7884(__int64 a1, HWND a2, ITEMIDLIST *a3, LONG a4)
{
  __int64 *v4; // rdi
  _DWORD *v9; // rax
  UINT v10; // r9d
  int v11; // r8d
  int v12; // r9d
  int v13; // eax
  int cEntries; // [rsp+20h] [rbp-40h]
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  v4 = (__int64 *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) || (v9 = sub_180069C30(24, 1), (*v4 = (__int64)v9) != 0) )
  {
    v17 = 0LL;
    *(_OWORD *)pv = 0LL;
    if ( !a3 || (int)sub_1800D0680(a3) >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 20);
      if ( v10 )
      {
        *(_DWORD *)(a1 + 20) = ++v10;
        if ( v10 > 0x83FF )
        {
          *(_DWORD *)(a1 + 20) = 0;
          v10 = 0;
        }
      }
      HIDWORD(pv[1]) = v10;
      if ( v10 )
      {
        pshcne.fRecursive = 0;
        pshcne.pidl = a3;
        LODWORD(pv[1]) = SHChangeNotifyRegister(a2, 32771, a4, v10, 1, &pshcne);
        if ( LODWORD(pv[1]) )
        {
          v17 = 0LL;
          v13 = sub_1800B79B0((_DWORD)v4, (unsigned int)pv, v11, v12, cEntries, 5);
          if ( (unsigned int)sub_1800A25B0(*v4, v13, pv) == -1 )
            SHChangeNotifyDeregister((ULONG)pv[1]);
          else
            pv[0] = 0LL;
        }
      }
    }
    CoTaskMemFree(pv[0]);
  }
}
