/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803B32F0
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConflictInterrupt@@@WRL@Microsoft@@WCI@EAAPEAXI@Z @ 0x1801217D0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfli.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803B31DC (--1CByValueOperationInterrupt@@UEAA@XZ.c)
 */

CByValueOperationInterrupt *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConfirmationInterrupt>::`scalar deleting destructor'(
        CByValueOperationInterrupt *a1,
        char a2)
{
  *((_DWORD *)a1 + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
