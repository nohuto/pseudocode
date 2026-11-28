/*
 * XREFs of sub_1C0029F8C @ 0x1C0029F8C
 * Callers:
 *     sub_1C002B7E4 @ 0x1C002B7E4 (sub_1C002B7E4.c)
 *     sub_1C002B8CC @ 0x1C002B8CC (sub_1C002B8CC.c)
 * Callees:
 *     sub_1C002A2BC @ 0x1C002A2BC (sub_1C002A2BC.c)
 *     sub_1C002A514 @ 0x1C002A514 (sub_1C002A514.c)
 *     sub_1C002AEC0 @ 0x1C002AEC0 (sub_1C002AEC0.c)
 */

__int64 __fastcall sub_1C0029F8C(int a1, __int64 a2, _UNICODE_STRING *a3)
{
  PVOID PoolWithTag; // rax
  int v7; // edx
  void *v8; // rdi
  int v9; // ebx
  int v10; // edx
  __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-28h]
  int v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+28h] [rbp-20h]
  __int16 v16; // [rsp+68h] [rbp+20h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x400uLL, 0x43627355u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    v15 = *(_DWORD *)(a2 + 44);
    v13 = *(_QWORD *)(a2 + 32);
    v16 = 0;
    v9 = sub_1C002A514((_DWORD)PoolWithTag, v7, (unsigned int)&v16, a1, v13, v15);
    if ( v9 >= 0 )
    {
      v9 = sub_1C002AEC0(a3 + 1);
      if ( v9 >= 0 )
      {
        v11 = *(_QWORD *)(a2 + 32);
        v14 = *(_DWORD *)(a2 + 44);
        v16 = 0;
        v9 = sub_1C002A2BC((_DWORD)v8, v10, (unsigned int)&v16, v11, v14);
        if ( v9 >= 0 )
        {
          v9 = sub_1C002AEC0(a3 + 2);
          if ( v9 >= 0 )
            RtlInitUnicodeString(a3 + 3, 0LL);
        }
      }
    }
    ExFreePoolWithTag(v8, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
