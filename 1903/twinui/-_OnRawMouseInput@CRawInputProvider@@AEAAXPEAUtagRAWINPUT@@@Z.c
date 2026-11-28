/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180005B38
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800058C0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x180005CE8 (CRawInputProvider--_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___ @ 0x180005D78 (CRawInputProvider--_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___ @ 0x180005E08 (CRawInputProvider--_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, tagRAWINPUT *pInput)
{
  tagRAWINPUT *v3; // rdx
  unsigned int v4; // eax
  bool v5; // zf
  int i[2]; // [rsp+20h] [rbp-69h] BYREF
  tagPOINT ptMouse; // [rsp+28h] [rbp-61h] BYREF
  tagPOINT *p_ptMouse; // [rsp+30h] [rbp-59h]
  CRawInputProvider::_OnRawMouseInput::__l2::<unnamed_type_buttonChanges> *v9; // [rsp+38h] [rbp-51h]
  int *v10; // [rsp+40h] [rbp-49h]
  CRawInputProvider::_OnRawMouseInput::__l2::<unnamed_type_buttonChanges> buttonChanges[10]; // [rsp+50h] [rbp-39h] BYREF
  tagRAWINPUT *v12; // [rsp+F8h] [rbp+6Fh] BYREF

  v12 = pInput;
  GetPhysicalCursorPos(&ptMouse);
  v3 = v12;
  if ( *(_QWORD *)(&v12->data.hid + 1) )
  {
    i[0] = v12->data.mouse.lLastX;
    i[1] = v12->data.mouse.lLastY;
    p_ptMouse = &ptMouse;
    v9 = (CRawInputProvider::_OnRawMouseInput::__l2::<unnamed_type_buttonChanges> *)&v12;
    v10 = i;
    CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___((const CRawInputProvider::_OnRawMouseInput::__l5::<lambda_d8e8d212891496aa637061b4812cc1b2> *)this);
    v3 = v12;
  }
  buttonChanges[0].button = RIMB_LEFT;
  buttonChanges[5].button = RIMB_LEFT;
  i[0] = 0;
  buttonChanges[0].usFlag = 1;
  buttonChanges[0].fDown = 1;
  buttonChanges[2].usFlag = 16;
  buttonChanges[1].usFlag = 4;
  buttonChanges[3].usFlag = 64;
  buttonChanges[1].button = RIMB_RIGHT;
  buttonChanges[1].fDown = 1;
  buttonChanges[4].usFlag = 256;
  buttonChanges[6].usFlag = 8;
  buttonChanges[7].usFlag = 32;
  buttonChanges[8].usFlag = 128;
  buttonChanges[9].usFlag = 512;
  v4 = 0;
  buttonChanges[2].button = RIMB_MIDDLE;
  buttonChanges[2].fDown = 1;
  buttonChanges[3].button = RIMB_BUTTON4;
  buttonChanges[3].fDown = 1;
  buttonChanges[4].button = RIMB_BUTTON5;
  buttonChanges[4].fDown = 1;
  buttonChanges[5].usFlag = 2;
  buttonChanges[5].fDown = 0;
  buttonChanges[6].button = RIMB_RIGHT;
  buttonChanges[6].fDown = 0;
  buttonChanges[7].button = RIMB_MIDDLE;
  buttonChanges[7].fDown = 0;
  buttonChanges[8].button = RIMB_BUTTON4;
  buttonChanges[8].fDown = 0;
  buttonChanges[9].button = RIMB_BUTTON5;
  buttonChanges[9].fDown = 0;
  do
  {
    if ( (buttonChanges[v4].usFlag & v3->data.mouse.usButtonFlags) != 0 )
    {
      v5 = !buttonChanges[v4].fDown;
      p_ptMouse = &ptMouse;
      v9 = buttonChanges;
      v10 = i;
      if ( v5 )
        CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___((const CRawInputProvider::_OnRawMouseInput::__l15::<lambda_4f8db85411720b8c6aa917f0fe22eab8> *)this);
      else
        CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___((const CRawInputProvider::_OnRawMouseInput::__l13::<lambda_286db9ed7f65414604e7d3489e2e6180> *)this);
      v3 = v12;
    }
    v4 = i[0] + 1;
    i[0] = v4;
  }
  while ( v4 < 0xA );
}
