/*
 * XREFs of ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x18024BA14
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8 @ 0x1800DCDC4 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$8.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$20 @ 0x1800DCEF0 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$20.c)
 * Callees:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18024BC78 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(
        InputDialMenuStateModel **a1)
{
  InputDialMenuStateModel *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(*a1);
    operator delete(v1);
  }
}
