/*
 * XREFs of ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E78F0
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E37D0 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E3DF4 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E4010 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1801E46F0 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1801E4778 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801E4624 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x1801E78A4 (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1801E79FC (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringMap::AddToken(CStringMap *this, wchar_t *a2, wchar_t *a3, unsigned int *a4)
{
  int v7; // ebx
  int TokenByKey; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  const wchar_t *v15; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+30h] [rbp-20h]
  int v17; // [rsp+34h] [rbp-1Ch]
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+40h] [rbp-10h]
  int v20; // [rsp+44h] [rbp-Ch]
  struct _TOKEN_VALUE *v21; // [rsp+78h] [rbp+28h] BYREF

  v15 = 0LL;
  v17 = 0;
  v16 = 0;
  v18 = 0LL;
  v20 = 0;
  v19 = 0;
  v21 = 0LL;
  if ( a2 )
  {
    TokenByKey = CStringMap::FindTokenByKey(this, a2, &v21, a4);
    v7 = TokenByKey;
    if ( TokenByKey < 0 )
    {
      if ( (_WORD)TokenByKey != 1168 )
        goto LABEL_12;
      v7 = CString::Copy((CString *)&v15, a2, v9, v10);
      if ( v7 < 0 )
        goto LABEL_12;
      v7 = CString::Copy((CString *)&v18, a3, v12, v13);
      if ( v7 < 0 )
        goto LABEL_12;
      v11 = CList<CStringMap::_TOKEN_VALUE>::AddToTail((__int64)this, &v15);
    }
    else
    {
      v11 = CString::Copy((CString *)&v21[1], a3, v9, v10);
    }
    v7 = v11;
    goto LABEL_12;
  }
  v7 = -2147024809;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_4829e691bdda30d70ef5a63cf1c7f840_Traceguids, a4);
LABEL_12:
  CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE((CStringMap::_TOKEN_VALUE *)&v15);
  return (unsigned int)v7;
}
