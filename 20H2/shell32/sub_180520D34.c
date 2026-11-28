/*
 * XREFs of sub_180520D34 @ 0x180520D34
 * Callers:
 *     sub_1800C6160 @ 0x1800C6160 (sub_1800C6160.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180461DEC @ 0x180461DEC (sub_180461DEC.c)
 */

__int64 __fastcall sub_180520D34(__int64 a1, __int64 a2, __int64 a3, __int64 a4, IStream *a5)
{
  int Instance; // edi
  IStream *v8; // rbx
  int ppv; // [rsp+20h] [rbp-30h]
  IStream *ppstm[2]; // [rsp+30h] [rbp-20h] BYREF
  IStream *v12; // [rsp+40h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+48h] [rbp-8h] BYREF

  pstmTemplate.lpVtbl = 0LL;
  sub_18001D3AC((__int64 *)&pstmTemplate);
  Instance = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, (LPVOID *)&pstmTemplate.lpVtbl);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    sub_18001DEC0((__int64 *)&v12);
    *(_OWORD *)ppstm = xmmword_18060E318;
    Instance = sub_180461DEC(pstmTemplate.lpVtbl, a2, a3, (__int128 *)ppstm, ppv, &v12);
    if ( Instance >= 0 )
    {
      ppstm[0] = a5;
      sub_180021C14((__int64 *)ppstm);
      if ( !ppstm[0] )
      {
        sub_18001DEC0((__int64 *)ppstm);
        Instance = SHCreateStreamOnFileEx(0LL, 0x1002u, 0x80u, 1, 0LL, ppstm);
      }
      if ( Instance >= 0 )
      {
        v8 = v12;
        Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v12->lpVtbl->Seek)(v12, 0LL, 0LL, 0LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IStream *, IStream *, __int64, _QWORD, _QWORD))v8->lpVtbl->CopyTo)(
                       v8,
                       ppstm[0],
                       0x7FFFFFFFLL,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !a5 )
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm[0]->lpVtbl->Commit)(ppstm[0], 0LL);
        }
      }
      sub_18001DEC0((__int64 *)ppstm);
    }
    sub_18001DEC0((__int64 *)&v12);
  }
  sub_18001D3AC((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
