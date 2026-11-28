/*
 * XREFs of sub_1802010C8 @ 0x1802010C8
 * Callers:
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F7168 @ 0x1801F7168 (sub_1801F7168.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E81E8 @ 0x1801E81E8 (sub_1801E81E8.c)
 *     sub_1801F5F00 @ 0x1801F5F00 (sub_1801F5F00.c)
 */

__int64 __fastcall sub_1802010C8(
        __int64 a1,
        const PROPERTYKEY *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  unsigned int v10; // r9d
  int v11; // r10d
  int *v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  int v15; // eax
  int v17; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+34h] [rbp-54h] BYREF
  _BYTE v19[24]; // [rsp+38h] [rbp-50h] BYREF

  v7 = 0;
  if ( *a6 && (unsigned int)sub_18007C2F8((__int64)a2, a4) )
  {
    if ( v11 )
    {
      v12 = (int *)(a4 + 20);
      do
      {
        if ( v7 >= 4 )
          break;
        v13 = -1;
        if ( *v12 != 1 )
          v13 = 1;
        ++v7;
        *v12 = v13;
        v12 += 6;
      }
      while ( v7 < v10 );
    }
  }
  else
  {
    *(GUID *)a4 = a2->fmtid;
    *(_DWORD *)(a4 + 16) = a2->pid;
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
           *(_QWORD *)(a1 + 1304),
           v19,
           &v18) >= 0
      && (unsigned int)sub_18007C2F8((__int64)v19, (__int64)a2) )
    {
      v15 = v18 != 0 ? 1 : -1;
    }
    else
    {
      v15 = sub_1801E81E8(a2);
    }
    *(_DWORD *)(a4 + 20) = v15;
    v17 = 1;
    sub_1801F5F00(a1, a2, a4, v14, &v17);
    v10 = v17;
  }
  *a6 = v10;
  return 0LL;
}
