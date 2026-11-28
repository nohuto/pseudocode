/*
 * XREFs of ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180226630
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x1800103A4 (--$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800192F4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CAssocFolderElement::QueryString(__int64 a1, unsigned int a2, __int64 a3, char *a4)
{
  void *v5; // [rsp+20h] [rbp-28h]
  char *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4131LL,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             a4);
  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryString(a1, a2, a3, a4);
  v6 = a4;
  return CAssocShellElement::_QueryVerb<_lambda_282b8c5045a55a0adb39be012b05b2c3_>(a1 - 8, a2, a3, &v6);
}
