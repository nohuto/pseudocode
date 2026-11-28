/*
 * XREFs of sub_1800304E0 @ 0x1800304E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001CCB0 @ 0x18001CCB0 (sub_18001CCB0.c)
 *     sub_180030604 @ 0x180030604 (sub_180030604.c)
 *     sub_18003073C @ 0x18003073C (sub_18003073C.c)
 *     sub_1800307F4 @ 0x1800307F4 (sub_1800307F4.c)
 *     sub_1800BC7C4 @ 0x1800BC7C4 (sub_1800BC7C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18022BA80 @ 0x18022BA80 (sub_18022BA80.c)
 *     sub_180269394 @ 0x180269394 (sub_180269394.c)
 *     SHExecuteErrorMessageBox @ 0x1802ACA10 (SHExecuteErrorMessageBox.c)
 *     sub_1802FCD80 @ 0x1802FCD80 (sub_1802FCD80.c)
 */

__int64 __fastcall sub_1800304E0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h]
  _DWORD v13[28]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v14[264]; // [rsp+B0h] [rbp-50h] BYREF

  v13[0] = 104;
  memset(&v13[1], 0, 0x64uLL);
  v4 = 0;
  v5 = sub_1800307F4((void *)a2, v13);
  if ( v5 >= 0 )
  {
    *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(a1 + 168) = *(_DWORD *)(a2 + 4);
    v6 = sub_18003073C(a1 - 8, v13, &v11);
    v7 = a1 - 8;
    if ( v6 < 0 )
    {
      v5 = sub_1802FCD80(v7, v13);
    }
    else
    {
      v5 = sub_180030604(v7, v13, v11);
      if ( v5 < 0 )
      {
        if ( v5 != -2147023673 && v5 != -2144927744 && (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
        {
          v9 = *(_QWORD *)(a1 + 80);
          if ( v9 )
            sub_18022BA80(v9, v14, 260LL);
          else
            v14[0] = 0;
          v10 = *(_QWORD *)(a2 + 8);
          if ( *(_BYTE *)(a1 + 200) || !(unsigned __int8)sub_180269394((IUnknown *)((a1 + 16) & -(__int64)(a1 != 8))) )
            v4 = 1;
          SHExecuteErrorMessageBox(v4, v10, (unsigned int)v5, 0LL, v14);
        }
      }
      else if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0
             && !(unsigned int)sub_1800BC7C4(a1 - 8, v11, L"ProgrammaticAccessOnly") )
      {
        sub_18001CCB0(a1 - 8, v11);
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
