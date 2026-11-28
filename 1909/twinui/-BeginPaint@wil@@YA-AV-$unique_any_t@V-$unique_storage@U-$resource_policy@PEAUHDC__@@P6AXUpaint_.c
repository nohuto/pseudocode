/*
 * XREFs of ?BeginPaint@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUpaint_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@PEAUtagPAINTSTRUCT@@@Z @ 0x18023903C
 * Callers:
 *     ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023946C (-_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

_OWORD *__fastcall wil::BeginPaint(_OWORD *a1, HWND a2)
{
  HWND *v4; // rdi
  char v5; // bl
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  _OWORD v15[5]; // [rsp+30h] [rbp-D0h] BYREF
  HWND hWnd[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v17; // [rsp+90h] [rbp-70h]
  __int128 v18; // [rsp+A0h] [rbp-60h]
  __int128 v19; // [rsp+B0h] [rbp-50h]
  __int128 v20; // [rsp+C0h] [rbp-40h]
  HWND v21[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v22; // [rsp+E0h] [rbp-20h]
  __int128 v23; // [rsp+F0h] [rbp-10h]
  __int128 v24; // [rsp+100h] [rbp+0h]
  __int128 v25; // [rsp+110h] [rbp+10h]
  _OWORD Paint[5]; // [rsp+120h] [rbp+20h] BYREF

  memset_0(Paint, 0, sizeof(Paint));
  if ( BeginPaint(a2, (LPPAINTSTRUCT)((char *)Paint + 8)) )
  {
    v4 = hWnd;
    v5 = 2;
    *(_OWORD *)hWnd = Paint[0];
    v18 = Paint[2];
    v17 = Paint[1];
    v20 = Paint[4];
    v19 = Paint[3];
  }
  else
  {
    memset_0(v21, 0, 0x50uLL);
    v4 = v21;
    v5 = 1;
  }
  v6 = *((_OWORD *)v4 + 1);
  *a1 = *(_OWORD *)v4;
  v7 = *((_OWORD *)v4 + 2);
  a1[1] = v6;
  v8 = *((_OWORD *)v4 + 3);
  a1[2] = v7;
  v9 = *((_OWORD *)v4 + 4);
  a1[3] = v8;
  a1[4] = v9;
  memset_0(v15, 0, sizeof(v15));
  v10 = v15[1];
  *(_OWORD *)v4 = v15[0];
  v11 = v15[2];
  *((_OWORD *)v4 + 1) = v10;
  v12 = v15[3];
  *((_OWORD *)v4 + 2) = v11;
  v13 = v15[4];
  *((_OWORD *)v4 + 3) = v12;
  *((_OWORD *)v4 + 4) = v13;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( hWnd[1] )
    {
      v15[1] = v17;
      v15[2] = v18;
      v15[3] = v19;
      v15[4] = v20;
      v15[0] = *(_OWORD *)hWnd;
      EndPaint(hWnd[0], (const PAINTSTRUCT *)((char *)v15 + 8));
    }
  }
  if ( (v5 & 1) != 0 && v21[1] )
  {
    v15[1] = v22;
    v15[2] = v23;
    v15[3] = v24;
    v15[4] = v25;
    v15[0] = *(_OWORD *)v21;
    EndPaint(v21[0], (const PAINTSTRUCT *)((char *)v15 + 8));
  }
  return a1;
}
