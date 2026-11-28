/*
 * XREFs of ?_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z @ 0x1801FB494
 * Callers:
 *     ?Initialize@CFormatEngine@@UEAAJIII@Z @ 0x1801F9010 (-Initialize@CFormatEngine@@UEAAJIII@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z @ 0x1801FB718 (-_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z.c)
 */

__int64 __fastcall CFormatEngine::_EnumFileSystems(CFormatEngine *this, LPVOID *a2, unsigned int *a3)
{
  void (__fastcall *v6)(_BYTE *, _QWORD, unsigned int *); // rax
  char *v7; // rax
  char *v8; // rdi
  SIZE_T v9; // rcx
  struct FORMATINFO *v10; // rax
  signed int UDFDesc; // ebx
  unsigned int v12; // ebp
  __int64 v13; // rdx
  char *v14; // rbx
  unsigned int v16; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v17[16]; // [rsp+28h] [rbp-50h] BYREF
  char *v18; // [rsp+38h] [rbp-40h]

  *a2 = 0LL;
  *a3 = 0;
  memset_0(v17, 0, 0x20uLL);
  v16 = 0;
  v18 = (char *)this + 670;
  v6 = (void (__fastcall *)(_BYTE *, _QWORD, unsigned int *))*((_QWORD *)this + 8);
  v17[0] = 1;
  v6(v17, 0LL, &v16);
  if ( GetLastError() == 234 )
  {
    v7 = (char *)CoTaskMemAlloc(200 * v16);
    v8 = v7;
    if ( v7 )
    {
      if ( (*((unsigned __int8 (__fastcall **)(_BYTE *, char *, unsigned int *))this + 8))(v17, v7, &v16) )
      {
        v9 = 208LL * v16;
        *a3 = v16;
        v10 = (struct FORMATINFO *)CoTaskMemAlloc(v9);
        *a2 = v10;
        if ( v10 )
        {
          UDFDesc = 0;
          v12 = 0;
          do
          {
            if ( v12 >= v16 )
              break;
            v13 = 200LL * v12;
            v14 = (char *)*a2 + 208 * v12;
            *(_WORD *)v14 = *(_WORD *)&v8[v13];
            *((_WORD *)v14 + 1) = *(_WORD *)&v8[v13 + 2];
            *((_DWORD *)v14 + 1) = *(_DWORD *)&v8[v13 + 4];
            *(_OWORD *)(v14 + 8) = *(_OWORD *)&v8[v13 + 8];
            *(_OWORD *)(v14 + 24) = *(_OWORD *)&v8[v13 + 24];
            *(_OWORD *)(v14 + 40) = *(_OWORD *)&v8[v13 + 40];
            *(_OWORD *)(v14 + 56) = *(_OWORD *)&v8[v13 + 56];
            *(_OWORD *)(v14 + 72) = *(_OWORD *)&v8[v13 + 72];
            *(_OWORD *)(v14 + 88) = *(_OWORD *)&v8[v13 + 88];
            *(_OWORD *)(v14 + 104) = *(_OWORD *)&v8[v13 + 104];
            *(_OWORD *)(v14 + 120) = *(_OWORD *)&v8[v13 + 120];
            StringCchCopyW(v14 + 136, 32LL, &v8[v13 + 136]);
            ++v12;
            UDFDesc = _GenerateUDFDesc((struct FORMATINFO *)v14);
          }
          while ( UDFDesc >= 0 );
        }
        else
        {
          UDFDesc = -2147024882;
        }
      }
      else
      {
        UDFDesc = ResultFromKnownLastError();
      }
      CoTaskMemFree(v8);
    }
    else
    {
      UDFDesc = -2147024882;
    }
  }
  else
  {
    UDFDesc = ResultFromKnownLastError();
  }
  if ( UDFDesc < 0 )
  {
    CoTaskMemFree(*a2);
    *a2 = 0LL;
    *a3 = 0;
  }
  return (unsigned int)UDFDesc;
}
