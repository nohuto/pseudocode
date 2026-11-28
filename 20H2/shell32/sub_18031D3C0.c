/*
 * XREFs of sub_18031D3C0 @ 0x18031D3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031D3C0(__int64 a1, _QWORD *a2)
{
  LPVOID *v4; // rax
  LPVOID *v5; // rdi
  int v6; // ebx
  IID rclsid; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (LPVOID *)sub_1801119B0(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *v4 = off_1805BB708;
    v4[2] = off_1805BB738;
    v4[3] = off_1805BB770;
    *((_DWORD *)v4 + 8) = 1;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    rclsid = *(IID *)(a1 + 72);
    v6 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_18060B6B8, v5 + 6);
    if ( v6 >= 0 )
    {
      v6 = sub_1801EAD80(
             (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v5 + 2,
             0LL,
             *(_QWORD *)(a1 + 88),
             0LL);
      if ( v6 >= 0 )
      {
        sub_1800B6DA8((_QWORD *)(a1 + 96), 0LL);
        v6 = (*(__int64 (__fastcall **)(LPVOID *, const IID *, __int64))*v5)(v5, &stru_1805FF518, a1 + 96);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(LPVOID *, const IID *, _QWORD *))*v5)(v5, &stru_1805FF518, a2);
      }
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*((void (__fastcall **)(LPVOID *))*v5 + 2))(v5);
  return (unsigned int)v6;
}
