/*
 * XREFs of sub_1805206AC @ 0x1805206AC
 * Callers:
 *     sub_1804EBE30 @ 0x1804EBE30 (sub_1804EBE30.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180520AF0 @ 0x180520AF0 (sub_180520AF0.c)
 */

__int64 __fastcall sub_1805206AC(void *a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, _QWORD, _QWORD), _QWORD *a4)
{
  LPVOID v8; // rax
  HRESULT Instance; // ebx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall **v11)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv[6]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  ppv[0] = a1;
  v8 = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    v8 = ppv[0];
  }
  if ( v8
    || (sub_18001D3AC((__int64 *)ppv),
        Instance = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, ppv),
        Instance >= 0) )
  {
    v13 = 0LL;
    sub_18001D3AC((__int64 *)&v13);
    if ( (int)sub_180520AF0(a2, a3, a1, &v13) < 0 )
    {
      v11 = *a3;
      v10 = a3;
    }
    else
    {
      v10 = v13;
      v11 = *v13;
    }
    Instance = (*v11)(v10, &unk_180604C58, a4);
    sub_18001D3AC((__int64 *)&v13);
  }
  sub_18001D3AC((__int64 *)ppv);
  return (unsigned int)Instance;
}
