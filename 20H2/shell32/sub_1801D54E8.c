/*
 * XREFs of sub_1801D54E8 @ 0x1801D54E8
 * Callers:
 *     sub_1801D58A0 @ 0x1801D58A0 (sub_1801D58A0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D01CC @ 0x1801D01CC (sub_1801D01CC.c)
 *     sub_1801D169C @ 0x1801D169C (sub_1801D169C.c)
 *     sub_1801D291C @ 0x1801D291C (sub_1801D291C.c)
 *     sub_1801D2DBC @ 0x1801D2DBC (sub_1801D2DBC.c)
 *     sub_1801D35E0 @ 0x1801D35E0 (sub_1801D35E0.c)
 *     sub_1801D70E4 @ 0x1801D70E4 (sub_1801D70E4.c)
 *     sub_1801D87C8 @ 0x1801D87C8 (sub_1801D87C8.c)
 */

__int64 __fastcall sub_1801D54E8(__int64 a1, __int64 a2)
{
  signed int v4; // edi
  HRESULT v5; // eax
  _BOOL8 v6; // rcx
  __int64 v7; // r8
  unsigned __int16 v8; // r8
  unsigned int v9; // eax
  unsigned int *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  const WCHAR *v16; // rax
  WCHAR *v17; // rdi
  void *v18; // [rsp+20h] [rbp-40h]
  LPCWSTR v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+38h] [rbp-28h] BYREF
  BOOL v21; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD value; // [rsp+40h] [rbp-20h] BYREF
  LONG v23; // [rsp+44h] [rbp-1Ch] BYREF
  char v24[16]; // [rsp+48h] [rbp-18h] BYREF

  v4 = -2147467259;
  PSPropertyBag_Delete(*(IPropertyBag **)(a1 + 688), L"StatusText");
  if ( PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 688), L"HR", &value) >= 0 )
    v4 = value;
  v5 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 688), L"Erase", &v21);
  v6 = v21;
  if ( v5 < 0 )
    v6 = 0LL;
  if ( v6 )
  {
    sub_1801D87C8(a1 + 132);
    v7 = ((v4 >> 31) & 1u) + 7;
    goto LABEL_32;
  }
  sub_1801D291C(v6, &v21);
  if ( v21 )
  {
    if ( v4 == -2147024784 )
    {
LABEL_31:
      v7 = 9LL;
      goto LABEL_32;
    }
    if ( v4 != -1062555342 )
      sub_1801D01CC(a1, a2);
  }
  else
  {
    sub_1801D87C8(a1 + 132);
  }
  switch ( v4 )
  {
    case -2147024784:
      goto LABEL_31;
    case -1062599936:
      if ( PSPropertyBag_ReadLONG(*(IPropertyBag **)(a1 + 688), L"WriteSpeed", &v23) >= 0
        && PSPropertyBag_ReadLONG(*(IPropertyBag **)(a1 + 688), L"XConversion", &v21) >= 0 )
      {
        sub_1801D169C(v23, v21, (int *)&v19, &v20);
        if ( (int)sub_1801D35E0((unsigned int)v19, v20, v24, 8u) >= 0 )
        {
          v16 = (const WCHAR *)sub_1801D2DBC(v15, v14, (unsigned __int16)v24);
          v17 = (WCHAR *)v16;
          if ( v16 )
          {
            PSPropertyBag_WriteStr(*(IPropertyBag **)(a1 + 688), L"StatusText", v16);
            LocalFree(v17);
          }
        }
      }
      v7 = 4LL;
      break;
    case -1062599676:
    case -1062555360:
      v12 = 12586LL;
LABEL_29:
      if ( (int)sub_180019B04(
                  hInstance,
                  v12,
                  v8,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                  v18,
                  (char *)&v19) >= 0 )
      {
        PSPropertyBag_WriteStr(*(IPropertyBag **)(a1 + 688), L"ChangeFilesText", v19);
        LocalFree((HLOCAL)v19);
      }
      goto LABEL_31;
    case -1062555342:
      v12 = 12595LL;
      goto LABEL_29;
    case -1062555334:
    case -1062555327:
      v7 = 11LL;
      break;
    default:
      v9 = 0;
      v10 = dword_180625B50;
      while ( *v10 != v4 )
      {
        ++v9;
        v10 += 2;
        if ( v9 >= 0xB )
          goto LABEL_26;
      }
      v11 = dword_180625B50[2 * v9 + 1];
      if ( (_DWORD)v11
        && (int)sub_180019B04(
                  hInstance,
                  v11,
                  v8,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                  v18,
                  (char *)&v19) >= 0 )
      {
        PSPropertyBag_WriteStr(*(IPropertyBag **)(a1 + 688), L"StatusText", v19);
        LocalFree((HLOCAL)v19);
      }
LABEL_26:
      v7 = ((v4 >> 31) & 1u) + 3;
      break;
  }
LABEL_32:
  sub_1801D70E4(a1, *(_QWORD *)(a1 + 696), v7);
  return 0LL;
}
