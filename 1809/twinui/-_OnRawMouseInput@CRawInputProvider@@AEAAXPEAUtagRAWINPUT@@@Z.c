/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180005A14
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800057A0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x180005BC4 (CRawInputProvider--_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___ @ 0x180005C54 (CRawInputProvider--_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___ @ 0x180005CE4 (CRawInputProvider--_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  struct tagRAWINPUT *v3; // rdx
  unsigned int v4; // eax
  bool v5; // zf
  _DWORD v6[2]; // [rsp+20h] [rbp-69h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-61h] BYREF
  tagPOINT *p_Point; // [rsp+30h] [rbp-59h] BYREF
  struct tagRAWINPUT **v9; // [rsp+38h] [rbp-51h]
  _DWORD *v10; // [rsp+40h] [rbp-49h]
  _WORD v11[2]; // [rsp+50h] [rbp-39h] BYREF
  int v12; // [rsp+54h] [rbp-35h]
  _BYTE v13[4]; // [rsp+58h] [rbp-31h]
  __int16 v14; // [rsp+5Ch] [rbp-2Dh]
  int v15; // [rsp+60h] [rbp-29h]
  char v16; // [rsp+64h] [rbp-25h]
  __int16 v17; // [rsp+68h] [rbp-21h]
  int v18; // [rsp+6Ch] [rbp-1Dh]
  char v19; // [rsp+70h] [rbp-19h]
  __int16 v20; // [rsp+74h] [rbp-15h]
  int v21; // [rsp+78h] [rbp-11h]
  char v22; // [rsp+7Ch] [rbp-Dh]
  __int16 v23; // [rsp+80h] [rbp-9h]
  int v24; // [rsp+84h] [rbp-5h]
  char v25; // [rsp+88h] [rbp-1h]
  __int16 v26; // [rsp+8Ch] [rbp+3h]
  int v27; // [rsp+90h] [rbp+7h]
  char v28; // [rsp+94h] [rbp+Bh]
  __int16 v29; // [rsp+98h] [rbp+Fh]
  int v30; // [rsp+9Ch] [rbp+13h]
  char v31; // [rsp+A0h] [rbp+17h]
  __int16 v32; // [rsp+A4h] [rbp+1Bh]
  int v33; // [rsp+A8h] [rbp+1Fh]
  char v34; // [rsp+ACh] [rbp+23h]
  __int16 v35; // [rsp+B0h] [rbp+27h]
  int v36; // [rsp+B4h] [rbp+2Bh]
  char v37; // [rsp+B8h] [rbp+2Fh]
  __int16 v38; // [rsp+BCh] [rbp+33h]
  int v39; // [rsp+C0h] [rbp+37h]
  char v40; // [rsp+C4h] [rbp+3Bh]
  struct tagRAWINPUT *v41; // [rsp+F8h] [rbp+6Fh] BYREF

  v41 = a2;
  GetPhysicalCursorPos(&Point);
  v3 = v41;
  if ( *(_QWORD *)(&v41->data.hid + 1) )
  {
    v6[0] = v41->data.mouse.lLastX;
    v6[1] = v41->data.mouse.lLastY;
    p_Point = &Point;
    v9 = &v41;
    v10 = v6;
    CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___(this, &p_Point);
    v3 = v41;
  }
  v12 = 0;
  v27 = 0;
  v6[0] = 0;
  v11[0] = 1;
  v13[0] = 1;
  v17 = 16;
  v14 = 4;
  v20 = 64;
  v15 = 1;
  v16 = 1;
  v23 = 256;
  v29 = 8;
  v32 = 32;
  v35 = 128;
  v38 = 512;
  v4 = 0;
  v18 = 2;
  v19 = 1;
  v21 = 3;
  v22 = 1;
  v24 = 4;
  v25 = 1;
  v26 = 2;
  v28 = 0;
  v30 = 1;
  v31 = 0;
  v33 = 2;
  v34 = 0;
  v36 = 3;
  v37 = 0;
  v39 = 4;
  v40 = 0;
  do
  {
    if ( (v11[6 * v4] & v3->data.mouse.usButtonFlags) != 0 )
    {
      v5 = v13[12 * v4] == 0;
      p_Point = &Point;
      v9 = (struct tagRAWINPUT **)v11;
      v10 = v6;
      if ( v5 )
        CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___(this, &p_Point);
      else
        CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___(this, &p_Point);
      v3 = v41;
    }
    v4 = v6[0] + 1;
    v6[0] = v4;
  }
  while ( v4 < 0xA );
}
