/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18001331C
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180011F40 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_22f26e5fc296b37a99cacf1bc6cb506c__const_____ptr64_ @ 0x18001114C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultHashPolicy_un.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_ea30b2bc9bad5a27a3205d6a6edf3552__const_____ptr64_ @ 0x1800112D8 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1800112D8.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x1800132CC (CRawInputProvider--_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

void __fastcall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  struct tagRAWINPUT *v3; // rcx
  unsigned int v4; // eax
  bool v5; // zf
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v9[2]; // [rsp+30h] [rbp-D8h] BYREF
  LONG MessageTime; // [rsp+38h] [rbp-D0h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C8h] BYREF
  tagPOINT Point_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v13; // [rsp+58h] [rbp-B0h]
  _QWORD v14[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+88h] [rbp-80h]
  __int128 v16; // [rsp+98h] [rbp-70h]
  _WORD v17[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v18; // [rsp+ACh] [rbp-5Ch]
  _BYTE v19[4]; // [rsp+B0h] [rbp-58h]
  __int16 v20; // [rsp+B4h] [rbp-54h]
  int v21; // [rsp+B8h] [rbp-50h]
  char v22; // [rsp+BCh] [rbp-4Ch]
  __int16 v23; // [rsp+C0h] [rbp-48h]
  int v24; // [rsp+C4h] [rbp-44h]
  char v25; // [rsp+C8h] [rbp-40h]
  __int16 v26; // [rsp+CCh] [rbp-3Ch]
  int v27; // [rsp+D0h] [rbp-38h]
  char v28; // [rsp+D4h] [rbp-34h]
  __int16 v29; // [rsp+D8h] [rbp-30h]
  int v30; // [rsp+DCh] [rbp-2Ch]
  char v31; // [rsp+E0h] [rbp-28h]
  __int16 v32; // [rsp+E4h] [rbp-24h]
  int v33; // [rsp+E8h] [rbp-20h]
  char v34; // [rsp+ECh] [rbp-1Ch]
  __int16 v35; // [rsp+F0h] [rbp-18h]
  int v36; // [rsp+F4h] [rbp-14h]
  char v37; // [rsp+F8h] [rbp-10h]
  __int16 v38; // [rsp+FCh] [rbp-Ch]
  int v39; // [rsp+100h] [rbp-8h]
  char v40; // [rsp+104h] [rbp-4h]
  __int16 v41; // [rsp+108h] [rbp+0h]
  int v42; // [rsp+10Ch] [rbp+4h]
  char v43; // [rsp+110h] [rbp+8h]
  __int16 v44; // [rsp+114h] [rbp+Ch]
  int v45; // [rsp+118h] [rbp+10h]
  char v46; // [rsp+11Ch] [rbp+14h]
  struct tagRAWINPUT *v47; // [rsp+150h] [rbp+48h] BYREF

  v47 = a2;
  GetPhysicalCursorPos(&Point);
  v3 = v47;
  if ( *(_QWORD *)(&v47->data.hid + 1) )
  {
    v9[0] = v47->data.mouse.lLastX;
    v9[1] = v47->data.mouse.lLastY;
    Point_8[0] = (tagPOINT)&Point;
    Point_8[1] = (tagPOINT)&v47;
    v13 = v9;
    CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___((__int64)this, (__int64)Point_8);
    v3 = v47;
  }
  v18 = 0;
  v33 = 0;
  v8 = 0;
  v17[0] = 1;
  v19[0] = 1;
  v23 = 16;
  v20 = 4;
  v26 = 64;
  v21 = 1;
  v22 = 1;
  v29 = 256;
  v35 = 8;
  v38 = 32;
  v41 = 128;
  v44 = 512;
  v4 = 0;
  v24 = 2;
  v25 = 1;
  v27 = 3;
  v28 = 1;
  v30 = 4;
  v31 = 1;
  v32 = 2;
  v34 = 0;
  v36 = 1;
  v37 = 0;
  v39 = 2;
  v40 = 0;
  v42 = 3;
  v43 = 0;
  v45 = 4;
  v46 = 0;
  do
  {
    if ( (v17[6 * v4] & v3->data.mouse.usButtonFlags) != 0 )
    {
      v5 = v19[12 * v4] == 0;
      v14[0] = &Point;
      v14[1] = v17;
      v14[2] = &v8;
      if ( v5 )
      {
        v9[0] = GetMessageTime();
        *(_QWORD *)&v16 = v9;
        *((_QWORD *)&v16 + 1) = v14;
        *(_OWORD *)&Point_8[0].x = v16;
        CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_22f26e5fc296b37a99cacf1bc6cb506c__const_____ptr64_(
          (__int64)this + 144,
          v7,
          (__int64)Point_8);
      }
      else
      {
        MessageTime = GetMessageTime();
        *(_QWORD *)&v15 = &MessageTime;
        *((_QWORD *)&v15 + 1) = v14;
        *(_OWORD *)&Point_8[0].x = v15;
        CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_ea30b2bc9bad5a27a3205d6a6edf3552__const_____ptr64_(
          (__int64)this + 144,
          v6,
          (__int64)Point_8);
      }
      v3 = v47;
    }
    v4 = v8 + 1;
    v8 = v4;
  }
  while ( v4 < 0xA );
}
