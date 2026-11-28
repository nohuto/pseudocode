/*
 * XREFs of sub_180545FB0 @ 0x180545FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180545FB0(__int64 a1, __int128 *a2, BSTR *a3)
{
  __int128 v3; // xmm0
  __int64 v5; // xmm1_8
  UINT v7; // edx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-258h] BYREF
  __int64 v12; // [rsp+30h] [rbp-248h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v3 = *a2;
  v5 = *((_QWORD *)a2 + 2);
  *a3 = 0LL;
  switch ( (*(_DWORD *)(a1 + 128) >> 1) & 7 )
  {
    case 1:
      v9 = *(__int64 **)(a1 + 40);
      if ( v9 )
      {
        v10 = *v9;
        v11 = v3;
        v12 = v5;
        return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 160))(v9, &v11);
      }
      break;
    case 2:
      v7 = 12851;
      goto LABEL_8;
    case 4:
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88)) )
      {
        Buffer[0] = 0;
        return sub_1800A8B28(Buffer, a3);
      }
      v7 = ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 120LL))(
              *(_QWORD *)(a1 + 104),
              *(unsigned int *)(a1 + 124)) & 8) != 0
         ? 12850
         : 12852;
LABEL_8:
      LoadStringW(hInstance, v7, Buffer, 260);
      return sub_1800A8B28(Buffer, a3);
  }
  return 2147614723LL;
}
