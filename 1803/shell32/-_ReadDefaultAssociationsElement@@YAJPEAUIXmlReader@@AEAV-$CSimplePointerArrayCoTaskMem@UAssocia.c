/*
 * XREFs of ?_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1800BB840
 * Callers:
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1800B7F18 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18004B248 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ReadDefaultAssociationsElement(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 result; // rax
  char *v6; // rsi
  size_t v7; // rbx
  char *v8; // r14
  __int64 v9; // rdx
  char *v10; // r8
  _WORD *v11; // rcx
  __int16 v12; // ax
  __int64 v13; // rdx
  char **v14; // rdx
  __int64 v15; // rdx
  char *v16; // r8
  __int16 v17; // ax
  __int64 v18; // rdx
  char *v19; // r8
  _WORD *v20; // rax
  __int16 v21; // cx
  LPCWCH v22; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH v23; // [rsp+38h] [rbp-50h] BYREF
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-40h] BYREF
  int v26; // [rsp+50h] [rbp-38h] BYREF

  v3 = 0;
  while ( !v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v26);
    v3 = result;
    if ( (int)result >= 0 )
    {
      if ( v26 == 1 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, &lpString1, 0LL);
        if ( v3 >= 0 )
        {
          if ( CompareStringOrdinal(lpString1, -1, L"Association", -1, 1) == 2 )
          {
            v6 = (char *)CoTaskMemAlloc(0x76CuLL);
            if ( v6 )
            {
              v7 = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v7 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset_0(v6, 0, v7);
              *(_WORD *)v6 = 0;
              v8 = v6 + 1040;
              *((_WORD *)v6 + 520) = 0;
              *((_WORD *)v6 + 560) = 0;
              *((_WORD *)v6 + 260) = 0;
              v6[1118] = 0;
              v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
              if ( v3 >= 0 )
              {
                while ( 1 )
                {
                  v3 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, &v22, 0LL);
                  if ( v3 < 0 )
                    break;
                  v3 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 128LL))(a1, &v23, 0LL);
                  if ( CompareStringOrdinal(v22, -1, L"Identifier", -1, 1) == 2 )
                  {
                    v15 = 260LL;
                    v16 = (char *)((char *)v23 - v6);
                    v11 = v6;
                    v3 = 0;
                    while ( v15 != -2147483386 )
                    {
                      v17 = *(_WORD *)((char *)v11 + (_QWORD)v16);
                      if ( !v17 )
                        break;
                      *v11++ = v17;
                      if ( !--v15 )
                      {
LABEL_51:
                        --v11;
                        v3 = -2147024774;
                        break;
                      }
                    }
                  }
                  else
                  {
                    if ( CompareStringOrdinal(v22, -1, L"ProgId", -1, 1) != 2 )
                    {
                      if ( CompareStringOrdinal(v22, -1, L"ApplyOnUpgrade", -1, 1) == 2 )
                      {
                        v6[1118] = CompareStringOrdinal(v23, -1, L"true", -1, 1) == 2;
                      }
                      else if ( CompareStringOrdinal(v22, -1, L"OverwriteIfProgIdIs", -1, 1) == 2 )
                      {
                        v18 = 390LL;
                        v19 = (char *)((char *)v23 - (v6 + 1120));
                        v20 = v6 + 1120;
                        v3 = 0;
                        while ( v18 != -2147483256 )
                        {
                          v21 = *(_WORD *)((char *)v20 + (_QWORD)v19);
                          if ( !v21 )
                            break;
                          *v20++ = v21;
                          if ( !--v18 )
                          {
                            --v20;
                            v3 = -2147024774;
                            break;
                          }
                        }
                        *v20 = 0;
                      }
                      else if ( CompareStringOrdinal(v22, -1, L"ApplicationName", -1, 1) != 2 )
                      {
                        goto LABEL_52;
                      }
                      goto LABEL_26;
                    }
                    v9 = 39LL;
                    v10 = (char *)((char *)v23 - v8);
                    v11 = v6 + 1040;
                    v3 = 0;
                    while ( v9 != -2147483607 )
                    {
                      v12 = *(_WORD *)((char *)v11 + (_QWORD)v10);
                      if ( !v12 )
                        break;
                      *v11++ = v12;
                      if ( !--v9 )
                        goto LABEL_51;
                    }
                  }
                  *v11 = 0;
LABEL_26:
                  if ( v3 < 0 )
                    goto LABEL_36;
                  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1) )
                  {
                    if ( !*(_WORD *)v6 || !*(_WORD *)v8 )
                    {
LABEL_52:
                      v3 = -2147467259;
                      break;
                    }
                    break;
                  }
                }
              }
              if ( v3 >= 0 )
              {
                v13 = a2[1];
                v3 = 0;
                if ( v13 != a2[3]
                  || (v3 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                             (__int64)a2,
                             v13 + 1),
                      v3 >= 0) )
                {
                  v14 = (char **)(*a2 + 8 * a2[1]++);
                  if ( v14 )
                    *v14 = v6;
                }
                if ( v3 >= 0 )
                  v6 = 0LL;
              }
LABEL_36:
              CoTaskMemFree(v6);
            }
            else
            {
              v3 = -2147024882;
            }
          }
          else
          {
            v3 = -2147467259;
          }
        }
      }
      else if ( v26 == 15 )
      {
        return result;
      }
    }
  }
  return (unsigned int)v3;
}
