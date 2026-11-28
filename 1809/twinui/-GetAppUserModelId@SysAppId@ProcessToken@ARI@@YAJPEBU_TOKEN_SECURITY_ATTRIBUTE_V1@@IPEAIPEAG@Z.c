/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800074BC
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800418EC (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800075E4 (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned __int16 *v4; // rsi
  unsigned int v7; // edi
  __int64 v9; // rax
  int v10; // ebp
  const wchar_t *v11; // rcx
  wchar_t *v12; // rax
  _BYTE *v13; // r12
  __int64 v14; // rax
  int v15; // esi
  size_t v16; // rbx
  __int64 v17; // rax
  int v18; // ebx
  __int64 result; // rax
  _WORD *v20; // rbx
  unsigned __int16 *v21; // [rsp+20h] [rbp-38h]
  unsigned int v22; // [rsp+60h] [rbp+8h] BYREF

  v4 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v7 = (unsigned int)a2;
  v9 = v4[8] >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 != -1 )
  {
    v11 = (const wchar_t *)*((_QWORD *)v4 + 1);
    v22 = *v4 >> 1;
    v12 = wcschr(v11, 0x5Fu);
    v13 = (_BYTE *)*((_QWORD *)v4 + 1);
    v14 = ((char *)(v12 + 1) - v13) >> 1;
    v15 = v14 + 14;
    LODWORD(v21) = v14 + 13;
    if ( v7 < (int)v14 + 14 )
    {
      v18 = v15 + v10;
    }
    else
    {
      v16 = 2LL * (unsigned int)v14;
      memcpy_0(a4, v13, v16);
      v17 = v22 - 13;
      *(_OWORD *)((char *)a4 + v16) = *(_OWORD *)&v13[2 * v17];
      *(_QWORD *)((char *)a4 + v16 + 16) = *(_QWORD *)&v13[2 * v17 + 16];
      *(_WORD *)((char *)a4 + v16 + 24) = *(_WORD *)&v13[2 * v17 + 24];
      v18 = v15 + v10;
      *((_WORD *)a4 + (unsigned int)v21) = 0;
      if ( v7 >= v15 + v10 )
      {
        *((_WORD *)a4 + (unsigned int)v21) = 33;
        ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
          this,
          (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(v7 - v15),
          (unsigned int)&v22,
          (unsigned int *)((char *)a4 + 2 * (unsigned int)v21 + 2),
          v21);
        result = 0LL;
LABEL_5:
        *a3 = v18;
        return result;
      }
    }
    result = 122LL;
    goto LABEL_5;
  }
  v20 = (_WORD *)(2 * v9);
  memcpy_0(0LL, *((const void **)v4 + 3), 2 * v9);
  result = 0LL;
  *v20 = 0;
  return result;
}
