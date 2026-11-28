/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x18020B804
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x18020C650 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18020A5B4 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 */

__int64 __fastcall CCoArrayOfStrings::InsertAt(
        CCoArrayOfStrings *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // r9
  int v6; // ebx
  int inserted; // eax
  void *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  pv = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v4, v10, (char **)&pv);
  if ( v6 < 0 )
  {
    v8 = pv;
  }
  else
  {
    inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 this,
                 &pv,
                 a3);
    v8 = pv;
    v6 = inserted;
    if ( inserted >= 0 )
      v8 = 0LL;
  }
  CoTaskMemFree(v8);
  return (unsigned int)v6;
}
