/*
 * XREFs of sub_180393C90 @ 0x180393C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18039443C @ 0x18039443C (sub_18039443C.c)
 *     sub_180395F14 @ 0x180395F14 (sub_180395F14.c)
 *     sub_180397300 @ 0x180397300 (sub_180397300.c)
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180393C90(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  HRESULT Instance; // eax
  HRESULT v7; // eax
  int v8; // eax
  int v9; // ecx
  unsigned int i; // edi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  unsigned __int16 v16; // dx
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *pProxy; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x3Fu, (__int64)&unk_180638AE0);
  v4 = sub_180395F14(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Instance = CoCreateInstance(&stru_1806020F0, 0LL, 1u, &stru_180638AD0, (LPVOID *)&pProxy);
    v5 = Instance;
    if ( Instance < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x43u, (__int64)&unk_180638AE0, Instance);
      goto LABEL_40;
    }
    v7 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x40u);
    v5 = v7;
    if ( v7 < 0 )
    {
      v15 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
        goto LABEL_36;
      v16 = 66;
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))pProxy->lpVtbl[2].Release)(pProxy, &v18);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = -2147467259;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v20) >= 0 )
        {
          if ( v20 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v21);
            if ( v5 >= 0 )
            {
              if ( v21 )
              {
                v22 = 0LL;
                v23 = 0LL;
                v24 = 0LL;
                v25 = 0LL;
                v8 = sub_1801C0D84((__int64)&v22, v21);
                v5 = v8;
                if ( v8 < 0 )
                {
                  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
                    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x40u, (__int64)&unk_180638AE0, v8);
                }
                else
                {
                  v5 = sub_1803974B8(v9, v18, v20, a2, v21, (__int64)&v22);
                  if ( v5 >= 0 )
                  {
                    v5 = 1;
                    for ( i = 0; i < v20; ++i )
                    {
                      if ( (int)sub_180398104(a1, v18, i, &v22) >= 0 )
                        v5 = 0;
                    }
                  }
                }
                v11 = 0LL;
                v12 = v23;
                if ( v23 )
                {
                  v13 = v22;
                  do
                  {
                    v14 = *(_QWORD *)(v13 + 8 * v11);
                    if ( v14 )
                      sub_18039443C(v14);
                    ++v11;
                  }
                  while ( v11 < v12 );
                }
                sub_180062B8C((__int64)&v22);
                sub_180062B8C((__int64)&v22);
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        goto LABEL_36;
      }
      v15 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
      {
LABEL_36:
        ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
LABEL_40:
        sub_180397300(a1);
        return (unsigned int)v5;
      }
      v16 = 65;
    }
    sub_1801D9B68(v15[12], v16, (__int64)&unk_180638AE0, v7);
    goto LABEL_36;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x44u, (__int64)&unk_180638AE0, v4);
  return (unsigned int)v5;
}
