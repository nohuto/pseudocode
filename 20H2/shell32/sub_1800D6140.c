/*
 * XREFs of sub_1800D6140 @ 0x1800D6140
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D6140(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _QWORD, _QWORD), unsigned int *a3)
{
  _QWORD *v6; // r14
  int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // r12
  __int64 v14; // rcx
  void *v16; // rcx
  unsigned int v17; // eax
  char *v18; // rax
  char *v19; // rcx
  _QWORD **v20; // [rsp+70h] [rbp+18h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
    v6 = (_QWORD *)(a1 + 32);
    v7 = (**a2)(a2, a1 + 32, &v20);
    if ( v7 < 0 )
    {
      v8 = *v6 - 0x101AEFF19BFBBC02LL;
      if ( *v6 == 0x101AEFF19BFBBC02LL )
        v8 = v6[1] - 0x71D3400AA00ED84LL;
      if ( v8 )
        v7 = (**a2)(a2, &iidInterface, &v20);
      if ( v7 < 0 )
        return (unsigned int)-2147220990;
    }
    v9 = *(_DWORD *)(a1 + 20);
    if ( *(_DWORD *)(a1 + 16) >= v9 )
    {
      v16 = *(void **)(a1 + 8);
      v17 = 16 * (v9 + 8);
      if ( v17 )
      {
        if ( v16 )
          v18 = (char *)LocalReAlloc(v16, v17, 0x42u);
        else
          v18 = (char *)LocalAlloc(0x40u, v17);
        if ( v18 )
        {
          v19 = &v18[16 * *(unsigned int *)(a1 + 20)];
          *(_QWORD *)(a1 + 8) = v18;
          memset(v19, 0, 0x80uLL);
          *(_DWORD *)(a1 + 20) += 8;
          goto LABEL_9;
        }
      }
      else
      {
        LocalFree(v16);
      }
      v7 = -2147024882;
    }
LABEL_9:
    if ( v7 >= 0 )
    {
      v10 = 0;
      if ( *(_DWORD *)(a1 + 20) )
      {
        v11 = *(_QWORD *)(a1 + 8);
        while ( 1 )
        {
          v12 = v10++;
          if ( !*(_QWORD *)(v11 + 16LL * (unsigned int)v12) )
            break;
          if ( v10 >= *(_DWORD *)(a1 + 20) )
            goto LABEL_17;
        }
        v13 = 2 * v12;
        *(_QWORD *)(v11 + 8 * v13) = v20;
        v14 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v13 + 8) = **v20;
        ++*(_DWORD *)(a1 + 16);
        *a3 = v10;
        if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24))(
               *(_QWORD *)(a1 + 24),
               &unk_1805FEE30,
               &v21) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v21 + 24LL))(
            v21,
            v6,
            *(unsigned int *)(a1 + 16),
            *a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
    }
LABEL_17:
    ((void (__fastcall *)(_QWORD **))(*v20)[2])(v20);
    return (unsigned int)v7;
  }
  return 2147500035LL;
}
