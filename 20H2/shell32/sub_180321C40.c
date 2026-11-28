/*
 * XREFs of sub_180321C40 @ 0x180321C40
 * Callers:
 *     sub_18031FF30 @ 0x18031FF30 (sub_18031FF30.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803214A0 @ 0x1803214A0 (sub_1803214A0.c)
 *     sub_18032443C @ 0x18032443C (sub_18032443C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180321C40(void *pv, _QWORD *a2, _WORD *a3)
{
  void *v6; // rbx
  int v7; // esi
  IStream *v8; // rdi
  __int64 v9; // rcx
  void *v10; // rdi
  void *Src; // [rsp+30h] [rbp-30h] BYREF
  _WORD v13[2]; // [rsp+38h] [rbp-28h] BYREF
  _DWORD Size[3]; // [rsp+3Ch] [rbp-24h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0LL;
  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  sub_18001DEC0((__int64 *)&Size[1]);
  v7 = sub_18032443C(0LL, 0LL, &Size[1]);
  if ( v7 >= 0 )
  {
    v8 = *(IStream **)&Size[1];
    v7 = IStream_Write(*(IStream **)&Size[1], pv, 0x18u);
    if ( v7 >= 0 )
    {
      v7 = SHCORE_108(v8, *((_QWORD *)pv + 3));
      if ( v7 >= 0 )
      {
        v7 = SHCORE_108(v8, *((_QWORD *)pv + 4));
        if ( v7 >= 0 )
        {
          Size[0] = 0;
          v7 = sub_1803214A0(v8, (__int64)Size, &Src);
          if ( v7 >= 0 )
          {
            v7 = IStream_Reset(v8);
            if ( v7 >= 0 )
            {
              v13[0] = Size[0];
              v7 = ((__int64 (__fastcall *)(IStream *, _WORD *, __int64 *))v8->lpVtbl->Write)(v8, v13, (__int64 *)2);
              if ( v7 >= 0 )
              {
                v15 = 0LL;
                v7 = sub_1800A6F0C(v9, 1, Size[0], &v15);
                if ( v7 < 0 )
                {
                  v6 = v15;
                }
                else
                {
                  v10 = v15;
                  memcpy(v15, Src, Size[0]);
                  *a2 = v10;
                  if ( a3 )
                    *a3 = v13[0];
                }
                CoTaskMemFree(v6);
              }
            }
          }
        }
      }
    }
  }
  sub_18001DEC0((__int64 *)&Size[1]);
  return (unsigned int)v7;
}
