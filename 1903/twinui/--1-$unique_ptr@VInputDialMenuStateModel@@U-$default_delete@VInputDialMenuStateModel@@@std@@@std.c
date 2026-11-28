/*
 * XREFs of ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x180277030
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8 @ 0x1800D98A4 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$8.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$20 @ 0x1800D99D0 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$20.c)
 * Callees:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180277294 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(
        std::unique_ptr<InputDialMenuStateModel> *this)
{
  InputDialMenuStateModel *Myptr; // rbx

  Myptr = this->_Myptr;
  if ( this->_Myptr )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(this->_Myptr);
    operator delete(Myptr);
  }
}
