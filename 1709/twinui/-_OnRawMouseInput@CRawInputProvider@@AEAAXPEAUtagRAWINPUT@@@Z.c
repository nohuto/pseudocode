/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18001807C
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800172E0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x180017FAC (CRawInputProvider--_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_22f26e5fc296b37a99cacf1bc6cb506c__const_____ptr64_ @ 0x180018694 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180018694.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_ea30b2bc9bad5a27a3205d6a6edf3552__const_____ptr64_ @ 0x180018820 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180018820.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, tagRAWINPUT *pInput)
{
  tagRAWINPUT *v3; // rdx
  int x; // ecx
  bool v5; // zf
  const CRawInputProvider::_ForEachListener::__l2::<lambda_ea30b2bc9bad5a27a3205d6a6edf3552> *v6; // rdx
  const CRawInputProvider::_ForEachListener::__l2::<lambda_22f26e5fc296b37a99cacf1bc6cb506c> *v7; // rdx
  tagPOINT ptMovement; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v9[2]; // [rsp+30h] [rbp-D8h] BYREF
  tagPOINT ptMouse; // [rsp+38h] [rbp-D0h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C8h] BYREF
  tagPOINT Point_8[2]; // [rsp+48h] [rbp-C0h]
  _DWORD *v13; // [rsp+58h] [rbp-B0h]
  _QWORD v14[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+88h] [rbp-80h]
  _BYTE v16[126]; // [rsp+98h] [rbp-70h] OVERLAPPED BYREF
  int v17; // [rsp+118h] [rbp+10h]
  char v18; // [rsp+11Ch] [rbp+14h]
  tagRAWINPUT *v19; // [rsp+150h] [rbp+48h] BYREF

  v19 = pInput;
  GetPhysicalCursorPos(&Point);
  v3 = v19;
  if ( *(_QWORD *)(&v19->data.hid + 1) )
  {
    v9[0] = v19->data.mouse.lLastX;
    v9[1] = v19->data.mouse.lLastY;
    Point_8[0] = (tagPOINT)&Point;
    Point_8[1] = (tagPOINT)&v19;
    v13 = v9;
    CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___((const CRawInputProvider::_OnRawMouseInput::__l5::<lambda_d8e8d212891496aa637061b4812cc1b2> *)this);
    v3 = v19;
  }
  *(_DWORD *)&v16[20] = 0;
  *(_DWORD *)&v16[80] = 0;
  *(_WORD *)&v16[16] = 1;
  v16[24] = 1;
  *(_DWORD *)&v16[32] = 1;
  *(_DWORD *)&v16[56] = 3;
  *(_DWORD *)&v16[116] = 3;
  *(_WORD *)&v16[28] = 4;
  *(_WORD *)&v16[40] = 16;
  x = 0;
  v16[36] = 1;
  strcpy(&v16[52], "@");
  *(_WORD *)&v16[64] = 256;
  *(_WORD *)&v16[88] = 8;
  strcpy(&v16[100], " ");
  *(_WORD *)&v16[112] = 128;
  *(_WORD *)&v16[124] = 512;
  *(_DWORD *)&v16[44] = 2;
  v16[48] = 1;
  v16[60] = 1;
  *(_DWORD *)&v16[68] = 4;
  v16[72] = 1;
  *(_WORD *)&v16[76] = 2;
  v16[84] = 0;
  *(_DWORD *)&v16[92] = 1;
  v16[96] = 0;
  *(_DWORD *)&v16[104] = 2;
  v16[108] = 0;
  v16[120] = 0;
  v17 = 4;
  v18 = 0;
  ptMovement.x = 0;
  do
  {
    if ( (*(_WORD *)&v16[12 * x + 16] & v3->data.mouse.usButtonFlags) != 0 )
    {
      v5 = v16[12 * x + 24] == 0;
      v14[0] = &Point;
      v14[1] = &v16[16];
      v14[2] = &ptMovement;
      if ( v5 )
      {
        v9[0] = GetMessageTime();
        *(_QWORD *)v16 = v9;
        *(_QWORD *)&v16[8] = v14;
        *(_OWORD *)&Point_8[0].x = *(_OWORD *)v16;
        CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_22f26e5fc296b37a99cacf1bc6cb506c__const_____ptr64_(
          (int (__fastcall *)(const CRawInputProvider::_ForEachListener::__l2::<lambda_22f26e5fc296b37a99cacf1bc6cb506c> *, const unsigned int *, CRawInputProvider::RawInputRegistrationInfo *))&this->_eventListeners,
          v7);
      }
      else
      {
        ptMouse.x = GetMessageTime();
        *(_QWORD *)&v15 = &ptMouse;
        *((_QWORD *)&v15 + 1) = v14;
        *(_OWORD *)&Point_8[0].x = v15;
        CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_ea30b2bc9bad5a27a3205d6a6edf3552__const_____ptr64_(
          (int (__fastcall *)(const CRawInputProvider::_ForEachListener::__l2::<lambda_ea30b2bc9bad5a27a3205d6a6edf3552> *, const unsigned int *, CRawInputProvider::RawInputRegistrationInfo *))&this->_eventListeners,
          v6);
      }
      x = ptMovement.x;
      v3 = v19;
    }
    ptMovement.x = ++x;
  }
  while ( (unsigned __int64)x < 0xA );
}
