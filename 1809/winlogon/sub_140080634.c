/*
 * XREFs of sub_140080634 @ 0x140080634
 * Callers:
 *     sub_140080B6C @ 0x140080B6C (sub_140080B6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_140080858 @ 0x140080858 (sub_140080858.c)
 *     sub_14008087C @ 0x14008087C (sub_14008087C.c)
 *     sub_140080C40 @ 0x140080C40 (sub_140080C40.c)
 *     sub_140080CA0 @ 0x140080CA0 (sub_140080CA0.c)
 */

__int64 __fastcall sub_140080634(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  signed int v6; // eax
  int v7; // eax
  int v8; // r14d
  unsigned int v9; // ebx
  int v10; // esi
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+28h] [rbp-28h] BYREF
  int *v15; // [rsp+30h] [rbp-20h]
  int v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+18h]
  __int64 v19; // [rsp+70h] [rbp+20h] BYREF
  __int64 v20; // [rsp+78h] [rbp+28h] BYREF

  v19 = a1;
  if ( a2 )
  {
    *a3 = 0LL;
    v5 = *a2;
    v20 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 80))(a2, &v20);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v16 = 0;
      v17 = 0LL;
      v15 = &v16;
      v13 = v20;
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v14);
      *v15 = v7;
      sub_140080C40(&v13, 0LL);
      v8 = v14;
      v9 = 0;
      v10 = 0;
      while ( *v15 >= 0 && v10 != v8 )
      {
        if ( (unsigned __int8)sub_14008087C(&v19, v17) )
        {
          v11 = v17;
          if ( v17 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
            v11 = v17;
          }
          *a3 = v11;
          break;
        }
        v10 = ++v9;
        sub_140080C40(&v13, v9);
      }
      sub_140080CA0(&v17);
      v4 = 0;
    }
    else
    {
      sub_14005231C(
        retaddr,
        18,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
        v6);
    }
    sub_140080858(&v20);
  }
  else
  {
    v4 = -2147024809;
    sub_14005231C(
      retaddr,
      15,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
      0x80070057);
  }
  return v4;
}
