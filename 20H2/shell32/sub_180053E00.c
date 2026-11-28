/*
 * XREFs of sub_180053E00 @ 0x180053E00
 * Callers:
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_180048F7C @ 0x180048F7C (sub_180048F7C.c)
 *     sub_18004C1A0 @ 0x18004C1A0 (sub_18004C1A0.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     sub_18004DB88 @ 0x18004DB88 (sub_18004DB88.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_18004F78C @ 0x18004F78C (sub_18004F78C.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180053E00(__int64 a1, unsigned __int16 *a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  void *v7; // rsp
  void *v8; // rsp
  int v9; // r9d
  _QWORD *v10; // r14
  unsigned __int16 *v11; // r15
  BOOL v12; // eax
  unsigned int v13; // edi
  __int64 (__fastcall **v14)(); // rbx
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rbx
  unsigned __int16 *v18; // rdx
  int v19; // r11d
  size_t v20; // r8
  __int64 v21; // rcx
  unsigned __int16 *v22; // rdx
  int v23; // r10d
  __int64 v24; // rcx
  int v25; // eax
  _QWORD Buf2[2]; // [rsp+30h] [rbp+0h] BYREF
  void *Src; // [rsp+40h] [rbp+10h] BYREF

  Buf2[1] = a1;
  Src = a2;
  v3 = *a2;
  if ( (unsigned int)v3 >= 2 )
  {
    v4 = v3 + 2;
    v5 = v4 + 15;
    if ( v4 + 15 < v4 )
      v5 = 0xFFFFFFFFFFFFFF0LL;
    v6 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
    v7 = alloca(v6);
    v8 = alloca(v6);
    Buf2[0] = Buf2;
    if ( Buf2 )
    {
      memcpy(Buf2, a2, *a2);
      v9 = 0;
      *(_WORD *)((char *)Buf2 + LOWORD(Buf2[0])) = 0;
      v10 = 0LL;
      while ( 1 )
      {
LABEL_6:
        if ( v10 )
        {
          v10 = (_QWORD *)*v10;
        }
        else if ( a1 != -32 )
        {
          v10 = *(_QWORD **)(a1 + 32);
        }
        if ( !v10 )
          break;
        v11 = (unsigned __int16 *)v10[2];
        v12 = 1;
        v13 = 0;
        v14 = &off_1805AFE18;
        while ( v12 )
        {
          if ( ((_DWORD)v14[1] & 0xFFFFFFF6) != 0 )
          {
            v15 = ((__int64 (__fastcall *)(unsigned __int16 *, _QWORD *, _QWORD))*v14)(
                    v11,
                    Buf2,
                    *((unsigned int *)v14 - 2));
            v9 = 0;
            v12 = v15 == 0;
          }
          ++v13;
          v14 += 3;
          if ( v13 >= 9 )
          {
            if ( !v12 )
              goto LABEL_6;
            v16 = 0x10000000LL;
            v17 = *(_QWORD *)(a1 + 16);
            if ( v11 == (unsigned __int16 *)Buf2 )
            {
              LOWORD(v25) = 0;
            }
            else
            {
              v18 = v11;
              v19 = 0;
              v20 = 0LL;
              if ( v11 )
              {
                v20 = 2LL;
                do
                {
                  v21 = *v18;
                  if ( !(_WORD)v21 )
                    break;
                  v20 = (unsigned int)(v21 + v20);
                  ++v19;
                  v18 = (unsigned __int16 *)((char *)v18 + v21);
                }
                while ( v18 );
              }
              v22 = (unsigned __int16 *)Buf2;
              v23 = 2;
              do
              {
                v24 = *v22;
                if ( !(_WORD)v24 )
                  break;
                v23 += v24;
                ++v9;
                v22 = (unsigned __int16 *)((char *)v22 + v24);
              }
              while ( v22 );
              if ( (_DWORD)v20 == v23 && v19 == v9 && !memcmp(v11, Buf2, v20) )
              {
                v9 = 0;
                LOWORD(v25) = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, const IID *, void **))v17)(v17, &stru_1805F4748, &Src) < 0 )
                  v16 = 0LL;
                else
                  (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 16LL))(Src);
                v25 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, _QWORD *))(*(_QWORD *)v17 + 56LL))(
                        v17,
                        v16,
                        v11,
                        Buf2);
                v9 = 0;
                if ( v25 < 0 )
                  goto LABEL_6;
              }
            }
            if ( (_WORD)v25 )
              goto LABEL_6;
            return v10;
          }
        }
      }
    }
  }
  return 0LL;
}
